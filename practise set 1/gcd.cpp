#include <iostream>
using namespace std;

int main() {
    int a, b, gcd;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    // assume gcd is the smaller number
    gcd = (a < b) ? a : b;

    // decrease until gcd divides both numbers
    while (a % gcd != 0 || b % gcd != 0) {
        gcd--;
    }

    cout << "GCD = " << gcd << endl;

    return 0;
}
