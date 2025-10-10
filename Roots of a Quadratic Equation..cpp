#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, d, root1, root2;
    cout << "Enter coefficients a, b and c: ";
    cin >> a >> b >> c;

    d = b*b - 4*a*c;  // discriminant

    if (d > 0) {
        root1 = (-b + sqrt(d)) / (2*a);
        root2 = (-b - sqrt(d)) / (2*a);
        cout << "Roots are real and different: " << root1 << " , " << root2 << endl;
    } 
    else if (d == 0) {
        root1 = root2 = -b / (2*a);
        cout << "Roots are real and equal: " << root1 << endl;
    } 
    else {
        double realPart = -b / (2*a);
        double imagPart = sqrt(-d) / (2*a);
        cout << "Roots are complex: " << realPart << " ± " << imagPart << "i" << endl;
    }

    return 0;
}



