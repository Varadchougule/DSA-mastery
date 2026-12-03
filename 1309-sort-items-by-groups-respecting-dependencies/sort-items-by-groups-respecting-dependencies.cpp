class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj,
                         vector<int> indegree,
                         int size) {

        queue<int> q;

        for (int i = 0; i < size; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ans;

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            ans.push_back(node);

            for (int child : adj[node]) {

                indegree[child]--;

                if (indegree[child] == 0) {
                    q.push(child);
                }
            }
        }

        if (ans.size() != size) {
            return {};
        }

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Step 1: Assign unique groups to ungrouped items
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m;
                m++;
            }
        }

        // Step 2: Create two graphs
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Step 3: Build both graphs
        for (int i = 0; i < n; i++) {

            for (int prev : beforeItems[i]) {

                // Item dependency
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                // Group dependency
                if (group[prev] != group[i]) {

                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 4: Topological sort both graphs
        vector<int> groupOrder =
            topoSort(groupGraph, groupIndegree, m);

        vector<int> itemOrder =
            topoSort(itemGraph, itemIndegree, n);

        if (groupOrder.empty() || itemOrder.empty()) {
            return {};
        }

        // Step 5: Collect items group-wise
        vector<vector<int>> groupedItems(m);

        for (int item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }

        // Step 6: Construct final answer
        vector<int> ans;

        for (int g : groupOrder) {

            for (int item : groupedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};