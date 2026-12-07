class Solution {
public:
    vector<int> sortByBits(vector<int>& arr) {
        auto lambda=[&](int &a,int &b){
            int count__a=__builtin_popcount(a);
            int count__b=__builtin_popcount(b);
            if(count__a==count__b)
                return a<b;
            return count__a<count__b;
        };
        sort(arr.begin(),arr.end(),lambda);
        return arr;
    }
};