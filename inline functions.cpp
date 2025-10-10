
#include <iostream>
using namespace std;
inline int square(int x)
{
    return x * x;
}
int add(int a, int b) 
{
    return a + b;
}
double add(double a, double b) 
{
    return a + b;
}
int main() 
{
  


  cout << "Square of 5: " << square(5) << endl;
    cout << "Addition of integers: " << add(10, 20) << endl;
    cout << "Addition of doubles: " << add(10.5, 20.7) << endl;
    return 0;
}

