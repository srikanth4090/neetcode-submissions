class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t res =0, i = 0;
        while (i < sizeof(n)*8)
        {
            res <<= 1;
            res |= (n & 1);
            n >>= 1;  
            i++;
        }
        return res;
        
    }
};
