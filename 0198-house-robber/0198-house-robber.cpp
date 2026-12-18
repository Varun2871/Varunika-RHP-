class Solution {
public:
    int rob(vector<int>& nums) {
        int prev2 = 0;
        int prev1 = 0;
        for (int i = nums.size() - 1;i>=0; i--) {
            int curr = max(prev1, nums[i]+prev2);
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};