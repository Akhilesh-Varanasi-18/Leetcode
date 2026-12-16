class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int ans = INT_MAX;
        for(int i = 0; i < nums.size(); i++){
            int s = 0;
            int size = 0;
            for(int j = i; j < nums.size(); j++){
                size += 1;
                s += nums[j];
                if((size >= l && size <= r) && s > 0){
                    ans = min(ans,s);
                }
            }
        }
        if(ans != INT_MAX)return ans;
        else return -1;
        
    }
};