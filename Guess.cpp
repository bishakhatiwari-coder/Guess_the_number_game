#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int number, guess;

    // Generate random number
    srand(time(0));
    number = rand() % 100 + 1; // 1 to 100

    cout << " Guess the Number (1 - 100)\n";

    do {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess > number) {
            cout << "Too high! \n";
        } 
        else if (guess < number) {
            cout << "Too low! \n";
        } 
        else {
            cout << "Correct!  You guessed it!\n";
        }

    } while (guess != number);
    system("pause");
    return 0;
}
