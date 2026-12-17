class Solution {
public:
    vector<int> plusOne(vector<int>& digits) 
    {
        int carry = 0, sum = 0, i = digits.size()-1;
        int num = digits[i]+1;
        for(i = digits.size()-1; i > 0; i--)
        {
            digits[i] = (num + carry)%10;
            carry = (num + carry)/10;
            num = digits[i-1];
        }
        digits[i] = (num + carry)%10;
        carry = (num + carry)/10;
        if (carry)
            digits.insert(digits.begin(), carry);

        return digits;

        
    }
};
