class Solution {
    bool dfsHasCycle(int u, const vector<vector<int>>& adj, vector<int>& state) {
        state[u] = 1; // Visiting (on current DFS path)

        for (int v : adj[u]) {
            if (state[v] == 1) {
                return true; // Cycle detected
            }
            if (state[v] == 0 && dfsHasCycle(v, adj, state)) {
                return true;
            }
        }

        state[u] = 2; // Visited (no cycle reachable from u)
        return false;
    }

    void dfsTopoStack(int u, const vector<vector<int>>& adj, vector<bool>& visited, stack<int>& st) {
        visited[u] = true;

        for (int v : adj[u]) {
            if (!visited[v]) {
                dfsTopoStack(v, adj, visited, st);
            }
        }

        // All courses that depend on `u` have been processed; push `u` onto stack
        st.push(u);
    }

public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for (const auto& pre : prerequisites) {
            int course = pre[0];
            int prereq = pre[1];
            adj[prereq].push_back(course);
        }

        // Step 1: Check for a cycle first
        vector<int> state(numCourses, 0); // 0 = unvisited, 1 = visiting, 2 = visited
        for (int i = 0; i < numCourses; ++i) {
            if (state[i] == 0 && dfsHasCycle(i, adj, state)) {
                return {};
            }
        }

        // Step 2: No cycle exists -> compute topological order using a stack
        vector<bool> visited(numCourses, false);
        stack<int> st;
        for (int i = 0; i < numCourses; ++i) {
            if (!visited[i]) {
                dfsTopoStack(i, adj, visited, st);
            }
        }

        vector<int> order;
        order.reserve(numCourses);
        while (!st.empty()) {
            order.push_back(st.top());
            st.pop();
        }

        return order;
    }
};