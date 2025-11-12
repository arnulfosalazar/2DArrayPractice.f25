#include <iostream>

int main() {

    //setup constant variables for rows and columns
    const int ROWS = 5;
    const int COLUMNS = 4;

    //2d array
    char board[ROWS][COLUMNS] = {
        {'_', 'A', 'B', 'C'},
        {'A', '5', '3', '1'},
        {'B', '3', '2', '4'},
        {'C', '6', '1', '6'},
        {'D', '4', '2', '5'}
    };

    //display all contents of array
    for (int row = 0; row < ROWS; row++) {
        for (int col = 0; col < COLUMNS; col++) {
            std::cout << board[row][col];
        }
        std::cout << std::endl;
    }
    std::cout << std::endl;

    //display item located in row b column a
    std::cout << board[2][1] << std::endl;

    //display all numeric components in row d
    int row = 4;
    for (int col = 1; col < COLUMNS; col++)
        std::cout << board[row][col];
    std::cout << std::endl;

    //display all numeric components in components in column c
    int col = 3;
    for (row = 1; row < ROWS; row++)
        std::cout << board[row][col];
    std::cout << std::endl;

    //calculate the sum of all numeric elements in row A
    int sum = 0;
    row = 1;
    for (col = 1; col < COLUMNS; col++) {
        sum += board[row][col];
    }
        std::cout << sum;

    return 0;
}