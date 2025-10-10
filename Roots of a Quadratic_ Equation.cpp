 
#include <iostream> 
#include <cmath>
using namespace std;
 int main() { 
    double a, b, c, root1, root2, d; 
    cout << "Enter a, b, c values: ";
     cin >> a >> b >> c;
     d = (b * b - 4 * a * c); // Discriminant
     if (d == 0) { 
        root1 = root2 = -b / (2 * a);
         cout << "Roots are real and equal: " << root1 << " " << root2 << endl; 
    } else if (d > 0) { 
        root1 = (-b + sqrt(d)) / (2 * a); 
        root2 = (-b - sqrt(d)) / (2 * a); 
        cout << "Roots are real and distinct: " << root1 << " " << root2 << endl; 
    } else { 
        double realPart = -b / (2 * a);   
       double imagPart = sqrt(-d) / (2 * a); 
       cout << "Roots are imaginary: "<< realPart << " + " << imagPart << "i" 
             << realPart << " + " << imagPart << "i" << endl; 
    } 
    return 0; 
} 






