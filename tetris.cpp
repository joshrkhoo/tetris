#include <iostream>
#include <vector>
using namespace std;

const int BOARD_WIDTH = 10;
const int BOARD_HEIGHT = 20;

using Board = vector<vector<int>>;

// Board& passes the original board, not a copy
void printBoard(const Board& board) {
 
    // iterate through rows (board height = num of rows)
    for (int r = 0; r < BOARD_HEIGHT; ++r) {
        // iterate through columns (board width = num of cols)
        for (int c = 0; c < BOARD_WIDTH; ++c) {
            // ternary operator (if else)
            // if 0 then print '.' otherwise print '#'
            // Print '.' for empty cells and '#' for occupied cells.
            cout << (board[r][c] == 0 ? '.' : '#');
        }
        // add each row onto a new line.
        cout << '\n';
    }
}

int main() {
    
    // Create the board here for game state
    // create a dynamic vector (similar to python list) - list of lists
    // - height = board_height
    // - width = board_width
    Board board(
        BOARD_HEIGHT, 
        vector<int>(BOARD_WIDTH, 0)
    );

    // dummy checks
    board[19][4] = 1;
    board[18][4] = 1;

    printBoard(board);
    return 0;
}