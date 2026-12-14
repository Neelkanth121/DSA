class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> hash;
        for(auto it : nums) hash[it]++;

        for(int i=0;i<nums.size();i++) {
            hash[nums[i]]--;
            if((hash[(target - nums[i])] == 1)) {
                for(int j=i+1;j<nums.size();j++) {
                    if((nums[j] == (target - nums[i]))) return {i,j};
                }
            }
        }
        return {};
    }
};