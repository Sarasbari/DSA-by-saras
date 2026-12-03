
class Solution {
public:
    bool topoSort(vector<vector<int>>& graph, vector<int>& indegree,
                  vector<int>& nodes, vector<int>& order) {
        queue<int> q;

        for (int node : nodes) {
            if (indegree[node] == 0)
                q.push(node);
        }

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            order.push_back(node);

            for (int next : graph[node]) {
                indegree[next]--;

                if (indegree[next] == 0)
                    q.push(next);
            }
        }

        return order.size() == nodes.size();
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {
        // 1. Assign unique groups to ungrouped items
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        int groupCount = m;

        // 2. Initialize graphs
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(groupCount);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(groupCount, 0);

        vector<vector<int>> groupItems(groupCount);

        for (int i = 0; i < n; i++) {
            groupItems[group[i]].push_back(i);
        }

        // 3. Build dependency graphs
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                if (group[prev] == group[i]) {
                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;
                } else {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // 4. Topologically sort groups
        vector<int> allGroups(groupCount);

        for (int i = 0; i < groupCount; i++)
            allGroups[i] = i;

        vector<int> groupOrder;

        if (!topoSort(groupGraph, groupIndegree, allGroups, groupOrder)) {
            return {};
        }

        // 5. Topologically sort items inside each group
        vector<int> answer;

        for (int g : groupOrder) {
            vector<int> itemOrder;

            if (!topoSort(itemGraph, itemIndegree, groupItems[g], itemOrder)) {
                return {};
            }

            answer.insert(answer.end(), itemOrder.begin(), itemOrder.end());
        }

        return answer;
    }
};
