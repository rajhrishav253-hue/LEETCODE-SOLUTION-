class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        vector<int> rowCount(rows, 0), colCount(cols, 0);

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 1) {
                    ++rowCount[r];
                    ++colCount[c];
                }
            }
        }

        int answer = 0;
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 1 &&
                    (rowCount[r] > 1 || colCount[c] > 1)) {
                    ++answer;
                }
            }
        }

        return answer;
    }
};
