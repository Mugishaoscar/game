#ifndef TICTAC_H
void displayBoard(char board[3][3]);
char checkWin(char board[3][3]);
void playerMove(char board[3][3], char player);
void computerMove(char board[3][3], char computer);
void resetBoard(char board[3][3]);
void playGame();
#endif