#include <cmath>
#include <iostream>

using namespace std;

int main() {
    cout << "lets start" << endl;

    double first, second;

    cin >> first >> second;

    if (fmod(first, second) == 0.0) {
        cout << "The values are divisible!" << endl;
    } else {
        cout << "The values are NOT divisible!" << endl;
    }

    for (int i = first; i < 999; i++) {
        switch (i) {
            case 200:
                cout << "Is 200";
            default:
                cout << "Nice";
        }
    }

    return 0;
}