//Unnati Dharpure   CS23147
#include <stdio.h>
// Global 3x3 board array
char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};
// Function to display the current state of the board
void display_board() {
    printf("\n");
    printf(" %c | %c | %c \n", board[0][0], board[0][1], board[0][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", board[1][0], board[1][1], board[1][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", board[2][0], board[2][1], board[2][2]);
    printf("\n");
}
// Function to handle each player's turn
void take_turn(char player) {
    int choice;
    printf("Player %c, enter a number (1-9) to place your mark: ", player);
    scanf("%d", &choice);

    // Convert choice to board indices
    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;

    // Check if the chosen position is valid
    if (board[row][col] == 'X' || board[row][col] == 'O') {
        printf("Invalid move. Please try again.\n");
        take_turn(player);
    } else {
        board[row][col] = player;
    }
}
// Function to check if there's a winner
int check_win() {
	int i,j;
    // Check rows
    for (i = 0; i < 3; i++) {
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2]) {
            return 1;
        }
    }

    // Check columns
    for ( j = 0; j < 3; j++) {
        if (board[0][j] == board[1][j] && board[1][j] == board[2][j]) {
            return 1;
        }
    }

    // Check diagonals
    if ((board[0][0] == board[1][1] && board[1][1] == board[2][2]) ||
        (board[0][2] == board[1][1] && board[1][1] == board[2][0])) {
        return 1;
    }

    return 0; // No winner yet
}
// Main function to control the game flow
int main() {
    char current_player = 'X'; // 'X' goes first
    int turns = 0;
    while (1) {
        display_board();          // Show the board
        take_turn(current_player); // Player makes a move
        turns++;

        if (check_win()) {  // Check if current player won
            display_board();
            printf("Player %c wins!\n", current_player);
            break;
        } else if (turns == 9) { // If 9 turns are up, it's a draw
            display_board();
            printf("It's a draw!\n");
            break;
        }

        // Switch players
        current_player = (current_player == 'X') ? 'O' : 'X';
    }
    return 0;
}
