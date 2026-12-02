#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int a, b;
    cin>>a>>b;
    int area = a * b;
    int perimeter = 2 * (a + b);
    double diagonal = sqrt(a * a + b * b);
    cout << "Area: " << area;
    cout << " | Perimeter: " << perimeter << endl;
    cout << "Diagonal: " << diagonal << endl;
    int temp = a;
    a = b;
    b = temp;
    cout << "After Swap: a = " << a;
    cout << ", b = " << b << endl;
    return 0;
}