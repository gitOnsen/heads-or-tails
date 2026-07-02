#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

int main() {
    srand((unsigned int)time(nullptr));

    string name;
    cout << "Who are you?" << endl;
    cout << "> ";
    getline(cin, name);
    cout << "Hello, " << name << "!" << endl;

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
        cout << name << " won!" << endl;
    } else {
        cout << name << " lost!" << endl;
    }

    return 0;
}
