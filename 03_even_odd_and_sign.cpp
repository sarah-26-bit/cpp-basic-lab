#include <iostream>
using namespace std;
int main() {
    int n=-7;
    if (n > 0) {
        cout << "Sign: Positive";
    } else if (n < 0) {
        cout << "Sign: Negative";
    } else {
        cout << "Sign: Zero";
    }
    if (n % 2 == 0) {
        cout << " | Parity: Even" << endl;
    } else {
        cout << " | Parity: Odd" << endl;
    }
    return 0;
}