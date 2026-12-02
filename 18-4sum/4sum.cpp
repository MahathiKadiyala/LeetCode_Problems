class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        //  int n=nums.size();
        // int l=0,r=0;
        // set<vector<int>>st;
        // sort(nums.begin(),nums.end());
        // for(int i=0;i<n-3;i++){
        //     for(int j=i+1;j<n-2;j++){
        //         int l=j+1;
        //         int r=n-1;
        //         while(l<r){
        //             long long sum=(long long)nums[i]+nums[j]+nums[l]+nums[r];
        //             if(sum==target){
        //                 st.insert({nums[i],nums[j],nums[l],nums[r]});
        //                 l++;
        //                 r--;
        //             }
        //             else if(sum<target) l++;
        //             else r--;
        //         }
        //     }
        // }
        // return vector<vector<int>>(st.begin(),st.end());
        vector<vector<int>> ans;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        for (int i = 0; i < n - 3; i++) {
            if (i > 0 && nums[i] == nums[i - 1])  continue;
            for (int j = i + 1; j < n - 2; j++) {
                if (j > i + 1 && nums[j] == nums[j - 1])  continue;
                int left=j+1;
                int right=n-1;
                while(left<right) {
                    long long sum=(long long)nums[i]+nums[j]+ nums[left]+nums[right];
                    if (sum == target) {
                        ans.push_back({nums[i],nums[j],nums[left],nums[right]});
                    while(left<right && nums[left]==nums[left+1]) left++;
                    while(left<right && nums[right]==nums[right-1]) right--;
                        left++;
                        right--;
                    }
                    else if(sum<target) {
                        left++;
                    }
                    else {
                        right--;
                    }
                }
            }
        }
        return ans;
    }
};