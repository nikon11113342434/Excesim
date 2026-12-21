#include "connect.h"

namespace connect {

    bool deep_search(
        char C,
        const std::vector<std::string>& board,
        int row,
        int col,
        std::vector<std::vector<bool>>& visited
    ) {
        int rows = static_cast<int>(board.size());

        // 检查行是否越界
        if (row < 0 || row >= rows)
            return false;

        // 检查列是否越界
        if (col < 0 || col >= static_cast<int>(board[row].size()))
            return false;

        // 不是目标棋子，或者已经访问过
        if (board[row][col] != C || visited[row][col])
            return false;

        // 标记当前位置
        visited[row][col] = true;

        // O 连接顶部和底部
        if (C == 'O' && row == rows - 1)
            return true;

        // X 连接左侧和右侧
        if (C == 'X' &&
            col == static_cast<int>(board[row].size()) - 1)
            return true;

        // 六角棋盘的六个合法方向
        const std::array<std::pair<int, int>, 6> directions = {{
            {-1, 0},
            {-1, 1},
            {0, -1},
            {0, 1},
            {1, -1},
            {1, 0}
        }};

        // 搜索六个方向
        for (const auto& direction : directions) {

            int next_row = row + direction.first;
            int next_col = col + direction.second;

            if (deep_search(
                C,
                board,
                next_row,
                next_col,
                visited
            )) {
                return true;
            }
        }

        return false;
    }


    std::string winner(std::vector<std::string> board) {

        // 删除所有空格
        for (std::string& row : board) {
            row.erase(
                std::remove(row.begin(), row.end(), ' '),
                row.end()
            );
        }

        // 检查空棋盘
        if (board.empty())
            return "";

        int rows = static_cast<int>(board.size());

        // 创建访问记录
        std::vector<std::vector<bool>> visited_O;
        std::vector<std::vector<bool>> visited_X;

        for (const std::string& row : board) {
            visited_O.emplace_back(row.size(), false);
            visited_X.emplace_back(row.size(), false);
        }

        // 搜索 O：从第一行出发
        for (int col = 0;
             col < static_cast<int>(board[0].size());
             col++) {

            if (board[0][col] == 'O') {

                if (deep_search(
                    'O',
                    board,
                    0,
                    col,
                    visited_O
                )) {
                    return "O";
                }
            }
        }

        // 搜索 X：从第一列出发
        for (int row = 0; row < rows; row++) {

            if (!board[row].empty() && board[row][0] == 'X') {

                if (deep_search(
                    'X',
                    board,
                    row,
                    0,
                    visited_X
                )) {
                    return "X";
                }
            }
        }

        return "";
    }

} // namespace connect