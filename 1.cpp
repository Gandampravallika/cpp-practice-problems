#include <iostream>
using namespace std;
class Unary 
{
    int x, y, z;
    public:
    void get()
	 {
	 	cout<<"enter the value:"<<endl;
                             cin>>x>>y>>z ;
               }
      void show() 
	{
                                cout << "x = " << x << endl;
                               cout << "y = " << y << endl;
                              cout << "z = " << z << endl;
             }
        void operator-() 
	{
                                 x = -x;
                                y = -y;
                                  z = -z;
               }
};
int main() 
{
    Unary u;
   
   u.get();
    cout << "Before operator overloading:" << endl;
    u.show();
    -u;   
    cout << "\nAfter operator overloading:" << endl;
    u.show();
    return 0;
}

