class Solution {
public:
    int reverse(int x) {
        string s = to_string(abs(x));          // convert to string
        std::reverse(s.begin(), s.end());           // reverse the string

        long long rev = stoll(s);              // convert back to integer safely

        if (x < 0) rev *= -1;                  // restore sign

        if (rev < INT_MIN || rev > INT_MAX)    // check overflow
            return 0;

        return static_cast<int>(rev);
    }
};
