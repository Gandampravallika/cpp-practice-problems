#include <iostream>
using namespace std;

template <class T>
class Sample {
private:
    T x;
public:
    void get() {
        cin >> x;
    }
    void display() {
        cout << "x = " << x << endl;
    }
};

int main() {
    Sample<int> S1;
    S1.get();
    S1.display();

    Sample<char> S2;
    S2.get();
    S2.display();

    Sample<float> S3;
    S3.get();
    S3.display();

    return 0;
}
