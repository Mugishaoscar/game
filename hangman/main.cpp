#include<iostream>
#include "hang.h"
using namespace std;
int main(){
char choice;
    do {
        playHangman();
        cout << "\nDo you want to play again? (Y/N): ";
        cin >> choice;
        choice = toupper(choice);
    } while (choice == 'Y');
   
    cout << "Thanks for playing Hangman!" << endl;
return 0;
}
