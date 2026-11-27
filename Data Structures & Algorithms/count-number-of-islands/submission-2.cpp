class Solution {
    vector<vector<char>> *g;
    vector<vector<bool>> visited;
    
    void bfs(size_t row, size_t col) {
        std::deque<std::pair<size_t, size_t>> queue;
        std::pair<size_t, size_t> start{row, col};
        queue.push_back(start);
        visited[row][col] = true;

        std::array<std::pair<int, int>, 4> directions{{{0, 1}, {1, 0}, {-1, 0}, {0, -1}}};

        while (queue.size() > 0) {
            std::pair<size_t, size_t> current = queue.front();
            queue.pop_front();
            for (size_t i = 0; i < directions.size(); i++) {
                int dfirst = directions[i].first;
                int dsecond = directions[i].second;
                if ((current.first + dfirst < g->size()) && (current.second + dsecond < (*g)[0].size()) &&(!visited[current.first + dfirst][current.second + dsecond]) && ((*g)[current.first + dfirst][current.second + dsecond] == '1')) {
                    visited[current.first + directions[i].first][current.second + directions[i].second] = true;
                    
                    queue.push_back({current.first + directions[i].first, current.second + directions[i].second});
                }
            }

        }
    }
    
public:
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty()) return 0;
        g = &grid;
        visited = vector<vector<bool>>(grid.size(), vector<bool>(grid[0].size(), false));

        int islands = 0;

        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (!visited[i][j] && (*g)[i][j] == '1') {
                    bfs(i, j);
                    islands++;
                }
            }
        }

        return islands;
    }
};