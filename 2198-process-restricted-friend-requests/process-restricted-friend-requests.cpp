class Solution {
public:
    int findParent(int node,vector<int>&parent){
        if(node == parent[node]){
            return node;
        }
        return parent[node] = findParent(parent[node],parent);
    }

    void unionSet(int u,int v,vector<int>&  parent){
        findParent(u,parent);
        findParent(v,parent);

        if(u != v){
            parent[u] = v;
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int>parent(n);
        vector<bool>ans;
        for(int i = 0;i < n;i++){
            parent[i] = i;
        }
        
       for(int i = 0; i < requests.size(); i++){

            int u = requests[i][0];
            int v = requests[i][1];

            int pu = findParent(u, parent);
            int pv = findParent(v, parent);

            if(pu == pv){
                ans.push_back(true);
                continue;
            }

            bool flag = true;

            for(int j = 0; j < restrictions.size(); j++){

                int x = restrictions[j][0];
                int y = restrictions[j][1];

                int px = findParent(x, parent);
                int py = findParent(y, parent);

                if((px == pu && py == pv) ||
                (px == pv && py == pu)){

                    flag = false;
                    break;
                }
            }

            if(flag){
               unionSet(pu,pv,parent);
                ans.push_back(true);
            }
            else{
                ans.push_back(false);
            }
        }
        return ans;
    }
};