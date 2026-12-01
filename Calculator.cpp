#include <iostream>

using namespace std;

int main() {
    int x, z;

    cout << "Please enter the first number: " << endl;
    cin >> x;

    cout << "Please enter the second number: " << endl;
    cin >> z;

    int sum = x + z;
    int sub = x - z;
    int product = x * z;
    float divide = static_cast<float>(x) / z;
    int remainder = x % z;

    cout << "Sum is: " << sum << endl;
    cout << "Subtraction is: " << sub << endl;
    cout << "Multiplication is: " << product << endl;
    cout << "Division is: " << divide << endl;
    cout << "Remainder is: " << remainder << endl;

    return 0;
}