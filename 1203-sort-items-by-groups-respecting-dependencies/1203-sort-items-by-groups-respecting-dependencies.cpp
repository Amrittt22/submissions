class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        int totalGroups = m;

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(totalGroups);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(totalGroups, 0);

        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {

                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> topoItems = topoSort(itemGraph, itemIndegree);

        vector<int> topoGroups = topoSort(groupGraph, groupIndegree);

        if (topoItems.size() != n || topoGroups.size() != totalGroups) {
            return {};
        }

        vector<vector<int>> groupedItems(totalGroups);

        for (int item : topoItems) {
            groupedItems[group[item]].push_back(item);
        }

        vector<int> ans;

        for (int g : topoGroups) {
            for (int item : groupedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }

    vector<int> topoSort(vector<vector<int>>& adj, vector<int> indegree) {

        int n = adj.size();

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> topo;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            topo.push_back(node);

            for (int neighbour : adj[node]) {
                indegree[neighbour]--;

                if (indegree[neighbour] == 0) {
                    q.push(neighbour);
                }
            }
        }

        return topo;
    }
};
