#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int rollDie() {
    return rand() % 6 + 1;   // Generates number between 1 and 6
}

int main() {
    srand(time(0));  // Seed random number generator

    char choice;
    cout << "Welcome to the Dice Rolling Game\n";

    do {
        cout << "\nPress ENTER to roll the dice...";
        cin.ignore();

        cout << "\nRolling";
        for (int i = 0; i < 3; i++) {
            cout << ".";
            _sleep(400);   // Windows delay
        }

        int die1 = rollDie();
        int die2 = rollDie();
        int total = die1 + die2;

        cout << "\n\nYou rolled:\n";
        cout << "   Die 1: " << die1 << endl;
        cout << "   Die 2: " << die2 << endl;
        cout << "   Total: " << total << endl;

        cout << "\nRoll again? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nThanks for playing! Goodbye!\n";
    return 0;
}
