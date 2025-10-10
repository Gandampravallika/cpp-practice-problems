#include<iostream>
using namespace std;
class Rectangle
{
	private:
		int l,b;
		public:
			void input(int l,int b)
			{
				this->l=l;
				this->b=b;
			}
			void area()
			{
				cout<<"Area of Rectangle="<<l*b<<endl;
			}
};
int main()
{
	Rectangle r;
	r.input(10,20);
	r.area();
}
