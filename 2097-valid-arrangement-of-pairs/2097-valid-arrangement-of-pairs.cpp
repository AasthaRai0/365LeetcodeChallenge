class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, list<int>> graph;
        unordered_map<int, int> inOutDeg;
        
        for (auto& pair : pairs) {
            int start = pair[0], end = pair[1];
            graph[start].push_back(end);
            inOutDeg[start]++;  
            inOutDeg[end]--;   
        }
        
        int startNode = pairs[0][0];
        for (auto& [node, degree] : inOutDeg) {
            if (degree == 1) {
                startNode = node;
                break;
            }
        }
        
        vector<vector<int>> path;
        function<void(int)> dfs = [&](int curr) {
            auto& neighbors = graph[curr];
            while (!neighbors.empty()) {
                int next = neighbors.front();
                neighbors.pop_front();
                dfs(next);
                path.push_back({curr, next});
            }
        };

        dfs(startNode);
        reverse(path.begin(), path.end());
        return path;
    }
};