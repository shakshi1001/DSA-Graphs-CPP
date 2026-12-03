
#include <iostream>
#include <vector>
using namespace std;

void DFS(vector<vector<char>>& grid, int row, int col) {

    int rows = grid.size();
    int cols = grid[0].size();

    // Check boundaries and water
    if (row < 0 || col < 0 ||
        row >= rows || col >= cols ||
        grid[row][col] == '0') {
        return;
    }

    // Mark land as visited
    grid[row][col] = '0';

    // Visit all four directions
    DFS(grid, row + 1, col); // Down
    DFS(grid, row - 1, col); // Up
    DFS(grid, row, col + 1); // Right
    DFS(grid, row, col - 1); // Left
}

int main() {

    vector<vector<char>> grid = {
        {'1', '1', '0', '0', '0'},
        {'1', '1', '0', '0', '0'},
        {'0', '0', '1', '0', '0'},
        {'0', '0', '0', '1', '1'}
    };

    // Print the grid
    for (int i = 0; i < grid.size(); i++) {
        for (int j = 0; j < grid[0].size(); j++) {
            cout << grid[i][j] << " ";
        }
        cout << endl;
    }

int islands = 0;

for (int i = 0; i < grid.size(); i++) {

    for (int j = 0; j < grid[0].size(); j++) {

        if (grid[i][j] == '1') {

            islands++;

            DFS(grid, i, j);
        }
    }
}

cout << "Number of Islands: " << islands << endl;

    return 0;
}
