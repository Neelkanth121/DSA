class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int fp = nums[0];
        vector<int> front(n,0);
        front[0] = 1;
        for(int i=1;i<n;i++) {
            front[i] = fp;
            fp = fp * nums[i];
        }
        int bp = nums[n-1];
        vector<int> back(n,0);
        back[n-1] = 1;
        for(int i=n-2;i>=0;i--) {
            back[i] = bp;
            bp = bp * nums[i];
        }
        vector<int> ans;
        for(int i=0;i<n;i++) {
            ans.push_back(front[i] * back[i]);
        }
        return ans;
    }
};