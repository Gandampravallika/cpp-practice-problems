#include<iostream>
using namespace std;
class Rectangle
{
    private:
        int length,breadth;
    public:
        Rectangle()
        {
            length=45;
            breadth=32;
        }
        Rectangle(int x)
     {
            length=x;
            breadth=x;
 
       }
        Rectangle(int l, int b)
        {
            length=l;
            breadth=b;
        }
        void area()
        {
            cout<<"Area="<<length*breadth<<endl;
        }
};
int main()
{
    Rectangle r1;
    Rectangle r2(12,14);
    Rectangle r3(4);
    r1.area();
    r2.area();
    r3.area();
    return 0;
}

