class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       if(nums.size()==0) return 0;
       unordered_set<int> s(nums.begin(), nums.end());
        int maxi = 0;
        for(auto num:s){
            if(num==INT_MIN || s.find(num-1)==s.end()){
                int cnt=1;
                int curr=num;
            while(curr!=INT_MAX && s.find(curr+1)!=s.end()){
                cnt++;
                curr++;
            }
            maxi=max(maxi,cnt);
            }
        }
        return maxi;
    }
};