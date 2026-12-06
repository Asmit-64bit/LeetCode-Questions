class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> ind, outd;

        for (const auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            outd[p[0]]++;
            ind[p[1]]++;
        }

        int startNode = pairs[0][0];
        for (const auto& [node, out] : outd) {
            if (out - ind[node] == 1) {
                startNode = node;
                break;
            }
        }

        vector<int> path;
        stack<int> st;
        st.push(startNode);

        while (!st.empty()) {
            int curr = st.top();
            if (!adj[curr].empty()) {
                int next = adj[curr].back();
                adj[curr].pop_back();
                st.push(next);
            } else {
                path.push_back(curr);
                st.pop();
            }
        }

        reverse(path.begin(), path.end());
        vector<vector<int>> result;
        for (int i = 0; i < path.size() - 1; i++) {
            result.push_back({path[i], path[i + 1]});
        }
        return result;
    }
};