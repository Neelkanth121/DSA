class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curr_sum = 0;
        int max_sum = INT_MIN;
        for(auto it : nums) {
            curr_sum = max(it,curr_sum + it);
            max_sum = max(max_sum,curr_sum);
        }
        return max_sum;
    }
};