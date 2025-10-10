#include <iostream>
using namespace std;

template <typename T>
void sort(T a[], int n) {
    T temp;
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

template <typename T>
void print(T a[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main() {
    int a[6] = {10, 15, 30, 100, 15, 32};
    char c[6] = {'s', 'o', 's', 'h', 'm', 'a'};
    float f[5] = {20.2, 9.3, 5.2, 11.1, 13.9};

    sort(a, 6);
    sort(c, 6);
    sort(f, 5);

    print(a, 6);
    print(c, 6);
    print(f, 5);

    return 0;
}
