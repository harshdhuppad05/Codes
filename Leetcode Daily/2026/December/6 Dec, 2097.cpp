class Solution {
public:
    vector<vector<int>> ans;

    void findPath(unordered_map<int, vector<int>>& graph, int start) {

        while (!graph[start].empty()) {

            int next = graph[start].back();
            graph[start].pop_back();

            findPath(graph, next);

            ans.push_back({start, next});
        }
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> graph;
        unordered_map<int, int> degree;

        for (auto& p : pairs) {
            graph[p[0]].push_back(p[1]);

            degree[p[0]]++;
            degree[p[1]]--;
        }

        int start = pairs[0][0];

        for (auto& it : degree) {
            if (it.second == 1) {
                start = it.first;
                break;
            }
        }

        findPath(graph, start);

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
