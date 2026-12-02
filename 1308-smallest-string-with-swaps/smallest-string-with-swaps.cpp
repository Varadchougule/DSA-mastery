class Solution {
public:
    int findParent(int node,vector<int>&Parent){
        if(node == Parent[node]){
            return node;
        }

        return Parent[node] = findParent(Parent[node],Parent);
    }

    void Union(int a,int b,vector<int>&Parent){
        int u = findParent(a,Parent);
        int v = findParent(b,Parent);

        if(u != v){
            Parent[u] = v;
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        vector<int  >Parent(n);
        for(int i = 0;i < n;i++){
            Parent[i] = i;
        }
        for(int i = 0;i < pairs.size();i++){
            int start = pairs[i][0];
            int end = pairs[i][1];

            Union(start,end,Parent);
        }
        unordered_map<int,vector<int>>mp;
        for(int i = 0;i < n;i++){
            int p = findParent(i,Parent);
            mp[p].push_back(i);
        }

        for(auto &it : mp){
            vector<int>indices = it.second;
            vector<char>chars;

            for(int i = 0;i < indices.size();i++){
                chars.push_back(s[indices[i]]);
            }

            sort(chars.begin(),chars.end());

            for(int i = 0;i < indices.size();i++){
                s[indices[i]] = chars[i];
            }
        }
        return s;
    }
};  