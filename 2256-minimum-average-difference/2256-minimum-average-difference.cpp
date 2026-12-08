class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long suff = 0, pref = 0;
        for (int i : nums)
            suff += i;

        long long mn = LLONG_MAX, ans = 0;
        for (int i = 0; i < n; i++) {
            pref += nums[i];
            suff -= nums[i];

            int res = abs(pref / (i + 1) - suff / max((n - i - 1), 1));
            if (res < mn) {
                mn = res;
                ans = i;
            }
        }

        return ans;
    }
};