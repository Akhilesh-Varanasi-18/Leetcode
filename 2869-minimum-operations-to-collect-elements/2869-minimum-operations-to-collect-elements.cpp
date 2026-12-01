class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        long long x = (1LL << k) - 1;
        for (int i = nums.size() - 1; i >= 0; i--) {
            if (nums[i] <= k) {
                x &= (~(1LL << (nums[i] - 1)));
            }
            if (x == 0)
                return nums.size() - i;
        }
        return -1;
    }
};