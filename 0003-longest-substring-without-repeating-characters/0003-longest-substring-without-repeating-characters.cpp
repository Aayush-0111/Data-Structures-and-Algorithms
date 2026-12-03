class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int ans{0}, l{0};
        unordered_map<char,int> mp;
        for(int r{0}; r < n; ++r){
            char c{s[r]};
            ++mp[c-'a'];
            while(l <= r && mp[c-'a'] > 1) --mp[s[l++]-'a'];
            ans = max(ans,r-l+1);
        }
        return ans;
    }
};