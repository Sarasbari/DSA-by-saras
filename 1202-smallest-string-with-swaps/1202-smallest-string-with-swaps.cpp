class Solution {
public:
    vector<int> parent, sz;
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        sz.resize(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for (auto& p : pairs)
            unite(p[0], p[1]);

        unordered_map<int, vector<char>> groups;

        for (int i = 0; i < n; i++) {
            int root = find(i);
            groups[root].push_back(s[i]);
        }

        for (auto& it : groups)
            sort(it.second.begin(), it.second.end(), greater<char>());

        for (int i = 0; i < n; i++) {
            int root = find(i);
            s[i] = groups[root].back();
            groups[root].pop_back();
        }

        return s;
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b)
            return;

        if (sz[a] < sz[b])
            swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];
    }

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);

        return parent[x];
    }
};