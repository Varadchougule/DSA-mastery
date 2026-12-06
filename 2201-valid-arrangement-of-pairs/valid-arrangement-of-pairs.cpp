class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>degree;
        for(int i = 0;i < pairs.size();i++){
            int u = pairs[i][0];
            int v = pairs[i][1];

            adj[u].push_back(v);
            degree[u]++;
            degree[v]--;
        }

        int start = pairs[0][0];

        for(auto &it : degree){
            if(it.second == 1){
                start = it.first;
                break;
            }
        }

        stack<int>st;
        vector<int>path;

        st.push(start);

        while(!st.empty()){
            int node = st.top();

            if(!adj[node].empty()){
                int next = adj[node].back();
                adj[node].pop_back();
                st.push(next);
            }else{
                path.push_back(node);
                st.pop();
            }
        }

        reverse(path.begin(),path.end());

        vector<vector<int>>ans;
        for(int i = 0;i < path.size()-1;i++){
            ans.push_back({path[i],path[i+1]});
        }
        return ans;
    }
};