

#include <iostream>
using namespace std;

namespace A {
    int value = 10;
}

namespace B {
    int value = 20;
}

int main() {
    cout << "Value from namespace A: " << A::value << endl;
    cout << "Value from namespace B: " << B::value << endl;
    return 0;
}



