#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand((unsigned int)time(nullptr));

    cout << "Tossing a coin..." << endl;

    int heads = 0, tails = 0;
    for (int i = 1; i <= 3; i++) {
        int result = rand() % 2;
        cout << "Round " << i << ": " << (result == 0 ? "Heads" : "Tails") << endl;
        if (result == 0) heads++;
        else tails++;
    }

    cout << "Heads: " << heads << ", Tails: " << tails << endl;

    if (heads > tails) {
        cout << "You won!" << endl;
    } else {
        cout << "You lost!" << endl;
    }

    return 0;
}
