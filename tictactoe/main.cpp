#include "tictac.h"
#include<iostream>
using namespace std;
int main() {
    char choice;
    do {
        playGame();
        cout << "Do you want to play again? (Y/N): ";
        cin >> choice;
        choice = toupper(choice);
    } while (choice == 'Y');

    cout << "Thank you for playing Tic-Tac-Toe!" << endl;
    return 0;
}
