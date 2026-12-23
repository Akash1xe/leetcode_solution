// Last updated: 12/23/2026, 10:52:55 PM
class Solution {
public:
    int countBattleships(vector<vector<char>>& board) {

        int n = board.size();
        int m = board[0].size();

        // 4-direction movement
        int dr[4] = {0, 0, 1, -1};
        int dc[4] = {1, -1, 0, 0};

        int components = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                // Found an unvisited battleship cell
                if (board[i][j] == 'X') {

                    components++;

                    queue<pair<int, int>> q;
                    q.push({i, j});

                    // Mark visited
                    board[i][j] = '.';

                    while (!q.empty()) {

                        auto [x, y] = q.front();
                        q.pop();

                        // Visit all 4 neighbours
                        for (int k = 0; k < 4; k++) {

                            int nx = x + dr[k];
                            int ny = y + dc[k];

                            // Check boundaries
                            if (nx >= 0 && nx < n &&
                                ny >= 0 && ny < m &&
                                board[nx][ny] == 'X') {

                                board[nx][ny] = '.';
                                q.push({nx, ny});
                            }
                        }
                    }
                }
            }
        }

        return components;
    }
};