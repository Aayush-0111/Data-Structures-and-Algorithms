class Solution {
private:
    vector<int> parent;
    int find(int x){
        if(parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    void unite(int a, int b){
        int ra{find(a)};
        int rb{find(b)};
        if(ra != rb) parent[ra] = rb;
    }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        for(int i{0}; i < n; ++i) parent[i] = i;
        for(auto& p : pairs) unite(p[0],p[1]);
        unordered_map<int, vector<int>> grps;
        for(int i{0}; i < n; ++i) grps[find(i)].push_back(i);
        string ans{s};
        for(auto& [root, idxs] : grps){
            int charCnt[26] = {0};
            for(int idx : idxs) ++charCnt[s[idx]-'a'];
            sort(idxs.begin(), idxs.end());
            int charIdx{0};
            for(int c{0}; c < 26; ++c){
                while(charCnt[c]){
                    ans[idxs[charIdx++]] = (char)(c + 'a');
                    --charCnt[c];
                }
            }
        }
        return ans;
    }
};