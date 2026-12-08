class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long t = 0;
        for (int x : nums) t += x;
        long long ls = 0;
        long long mini = LLONG_MAX;
        int idx = 0;
        for (int i = 0; i < n; i++) {
            ls+=nums[i];
            long long la = ls / (i + 1);
            long long ra = (i == n - 1) ? 0 :(t-ls)/(n-i-1);
            long long diff = abs(la-ra);
            if (diff<mini) {
                mini=diff;
                idx=i;
            }
        }
        return idx;
    }
};