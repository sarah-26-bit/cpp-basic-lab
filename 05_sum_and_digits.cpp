#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum = sum + i;
    }
    int temp = n;
    int digits = 0;
    int digit_sum = 0;
    if (temp == 0) {
        digits = 1;
        digit_sum = 0;
    } else {
        while (temp > 0) {
            int last_digit = temp % 10;
            digit_sum = digit_sum + last_digit;
            digits = digits + 1;
            temp = temp / 10;
        }
    }
    cout << "Sum 1.." << n << ": " << sum;
    cout << " | Digits: " << digits;
    cout << " | Digit Sum: " << digit_sum << endl;
    return 0;
}