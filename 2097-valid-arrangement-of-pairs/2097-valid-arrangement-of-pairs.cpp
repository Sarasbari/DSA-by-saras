class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indegree, outdegree;

        // 1. build the graph
        for (auto& p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);
            outdegree[u]++;
            indegree[v]++;
        }

        // 2.Find starting node
        int start = pairs[0][0];

        for (auto& [node, degree] : outdegree) {
            if (degree - indegree[node] == 1) {
                start = node;
                break;
            }
        }

        // 3. Hierholzer's algorithm
        stack<int> st;
        vector<int> path;

        st.push(start);
        while (!st.empty()) {
            int node = st.top();

            if (!adj[node].empty()) {
                int next = adj[node].back();
                adj[node].pop_back();
                st.push(next);
            } else {
                path.push_back(node);
                st.pop();
            }
        }

        // 4. reverse the path
        reverse(path.begin(), path.end());

        // 5.
        vector<vector<int>> ans;

        for (int i = 0; i + 1 < path.size(); i++) {
            ans.push_back({path[i], path[i + 1]});
        }
        return ans;
    }
};