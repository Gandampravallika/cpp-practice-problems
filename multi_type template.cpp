#include <iostream>
using namespace std;

// Multi-type template
template <typename T1, typename T2>
void add(T1 x, T2 y) {
    cout << x + y << endl;
}

int main() {
    add(10, 20.5);
    add(15.5, 2.6f);
    add(3.6f, 21);
    return 0;
}
