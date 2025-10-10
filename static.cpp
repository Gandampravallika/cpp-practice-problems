#include<iostream>
using namespace std;
class sample
{
	private:
		static int x;
		int y;
		public:
		
	static	void show()
			{
				cout<<x;
			}
};
int sample::x=10;
int main()
{
	sample s;
	sample::show();
	return 0;
}

