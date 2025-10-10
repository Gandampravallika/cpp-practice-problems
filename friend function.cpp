

#include <iostream>
using namespace std;
class Sample
{
private:
 int x;
public:
 Sample(int val) { x = val; }
 friend void show(Sample s); // friend function
};
void show(Sample s)
{
 cout << "Value of x = " << s.x << endl;
}
int main()
{
 Sample obj(100);
 show(obj);
 return 0;
}

