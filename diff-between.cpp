#include "iostream"

using namespace std;

int main() {
    double noteA, noteB;

    cout << "Get two values and I will return the difference between the two values" << endl;

    cin >> noteA >> noteB;

    cout << "The diff of the values are " << abs(noteA - noteB) << endl;

    return 0;
}