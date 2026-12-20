class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> hash;
        if(s.empty()) return 0;
        if(s.size() == 1) return 1;
        int left = 0;
        int right = 1;
        hash[s[left]]++;
        int ans = 1;
        while(right < s.size()) {
            hash[s[right]]++;
            while(hash[s[right]] > 1) {
                hash[s[left]]--;
                left++;
            }
            ans = max(ans,(right - left + 1));
            right++;
        }
        return ans;
    }
};