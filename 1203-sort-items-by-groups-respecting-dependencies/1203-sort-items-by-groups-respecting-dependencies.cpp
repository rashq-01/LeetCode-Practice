class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& adj, vector<int> indegree) {
        int n = adj.size();

        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> order;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            order.push_back(node);

            for (int next : adj[node]) {
                indegree[next]--;

                if (indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        return order;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {


        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }


        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);


        vector<vector<int>> groupAdj(m);
        vector<int> groupIndegree(m, 0);

        for (int v = 0; v < n; v++) {

            for (int u : beforeItems[v]) {
                if (group[u] == group[v]) {
                    itemAdj[u].push_back(v);
                    itemIndegree[v]++;
                }

                else {
                    groupAdj[group[u]].push_back(group[v]);
                    groupIndegree[group[v]]++;
                }
            }
        }
        vector<int> groupOrder = topoSort(groupAdj, groupIndegree);

        if (groupOrder.size() != m) {
            return {};
        }

        vector<vector<int>> itemsInGroup(m);

        for (int i = 0; i < n; i++) {
            itemsInGroup[group[i]].push_back(i);
        }

        vector<int> ans;

        for (int g : groupOrder) {

            vector<int> items = itemsInGroup[g];

            if (items.empty()) {
                continue;
            }

            queue<int> q;

            for (int item : items) {
                if (itemIndegree[item] == 0) {
                    q.push(item);
                }
            }

            int count = 0;

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                ans.push_back(u);
                count++;
                for (int v : itemAdj[u]) {
                    itemIndegree[v]--;

                    if (itemIndegree[v] == 0) {
                        q.push(v);
                    }
                }
            }
            if (count != items.size()) {
                return {};
            }
        }

        return ans;
    }
};