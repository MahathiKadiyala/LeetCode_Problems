class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int>m;
        for(auto n:nums){
            m[n]++;
        }
        for(auto it:m)
        {
            if(it.second==1)
            {
                return it.first;
            }
        }
            return 0;
    }
};