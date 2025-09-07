#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float a, b, c, d, root1, root2, realPart, imagPart;
    cout << "Enter a, b, c: ";
    cin >> a >> b >> c;

    d = b*b - 4*a*c; // discriminant

    if (d > 0) {
        root1 = (-b + sqrt(d)) / (2*a);
        root2 = (-b - sqrt(d)) / (2*a);
        cout << "Roots are real and different: " << root1 << " , " << root2;
    }
    else if (d == 0) {
        root1 = root2 = -b / (2*a);
        cout << "Roots are real and equal: " << root1;
    }
    else {
        realPart = -b / (2*a);
        imagPart = sqrt(-d) / (2*a);
        cout << "Roots are complex: " << realPart << "+" << imagPart << "i , "
             << realPart << "-" << imagPart << "i";
    }

    return 0;
}
