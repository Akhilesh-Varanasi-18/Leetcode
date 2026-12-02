class Solution {
public:
    int maxNonOverlapping(vector<int>& nums, int target) {
        int res = 0, n = nums.size(), sum = 0;
        unordered_map<int, int> mp;
        mp[0] = -1;
        for (int i = 0, j = -1; i < n; i++) {
            sum += nums[i];
            if (mp.count(sum - target) > 0) {
                int k = mp[sum - target];
                if (j <= k) {
                    j = i;
                    res++;
                }
            }
            mp[sum] = i;
        }
        return res;
    }
};