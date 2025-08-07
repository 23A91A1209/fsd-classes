#include <iostream>
#include <cstdlib>   // For rand() and srand()
#include <ctime>     // For time()
using namespace std;

int main() {
    int numberToGuess, userGuess, attempt = 0;
    const int MAX_ATTEMPTS = 5;

    // Seed random number generator with current time
    srand(time(0));
    numberToGuess = rand() % 100 + 1;  // Generates number between 1 and 100

    cout << "🎯 Welcome to the Guess the Number Game!\n";
    cout << "I have picked a number between 1 and 100.\n";
    cout << "You have " << MAX_ATTEMPTS << " attempts to guess it.\n\n";

    while (attempt < MAX_ATTEMPTS) {
        cout << "Attempt " << (attempt + 1) << ": Enter your guess: ";
        cin >> userGuess;
        attempt++;

        if (userGuess == numberToGuess) {
            cout << "🎉 Congratulations! You guessed the number in " << attempt << " attempts!\n";
            break;
        } else if (userGuess < numberToGuess) {
            cout << "📉 Too low! Try a higher number.\n";
        } else {
            cout << "📈 Too high! Try a lower number.\n";
        }

        cout << endl;
    }

    if (userGuess != numberToGuess) {
        cout << "😞 You've used all your attempts. The number was: " << numberToGuess << "\n";
        cout << "Better luck next time!\n";
    }

    return 0;
}
