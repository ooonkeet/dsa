class Solution {
public:
    bool hasAlternatingBits(int n) {
        int ch=n>>1;
        unsigned int x=n^ch;
        return (x & (x+1))==0;
    }
};