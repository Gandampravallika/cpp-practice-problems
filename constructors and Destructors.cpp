#include <iostream>
using namespace std;
class sample
{
    public:
        sample()
        {
            cout << "Constructor is invoked\n";
        }
        ~sample()
        {
            cout << "Destructor is invoked\n";
        }
};


int main()
{
    sample s1, s2, s3;
    return 0;
}

