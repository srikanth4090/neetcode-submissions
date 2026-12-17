class Solution {
public:
    int reverse(int x) {
        long long rev = 0;
        while (x != 0) {
            int digit = x % 10;       // extract last digit
            x /= 10;                  // remove last digit
            rev = rev * 10 + digit;   // build reversed number
        }
        if (rev < INT_MIN || rev > INT_MAX)
            return 0;
        return static_cast<int>(rev);
        /* Solution 2
        string s = to_string(abs(x));          // convert to string
        std::reverse(s.begin(), s.end());           // reverse the string

        long long rev = stoll(s);              // convert back to integer safely

        if (x < 0) rev *= -1;                  // restore sign

        if (rev < INT_MIN || rev > INT_MAX)    // check overflow
            return 0;

        return static_cast<int>(rev);*/
    }
};
