#include<iostream>
using namespace std;
class A
{
	public:
		void showA()
		{
			cout<<"ShowA() of classA"<<endl;
		}
};
class B: virtual public A
{
	public:
		void showB()
		{
			cout<<"ShowB() of classB"<<endl;
		}
};
class C:virtual public A
{
	public:
		void showC()
		{
			cout<<"showC() of class C"<<endl;
		}
};
class D:public B,public C
{
	public:
		void showD()
		{
			cout<<"showD() of class D"<<endl;
		}
};
int main()
{
	D d;
	d.showD();
	d.showB();
	d.showC();
	d.showA();
	return 0;
}
