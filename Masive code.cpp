#include <iostream>
using namespace std;


int main() {
    int a[20];
    for (int i = 0; i < 20; i++) {
        a[i] = rand() % 11 - 5;
    }
    for (int i = 0; i < 20; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    int l = a[19];
    for (int i = 19; i > 0; i--) {
        a[i] = a[i - 1];
    }
    a[0] = l;

    for (int i = 0; i < 20; i++) {
        cout << a[i] << " ";
    }

}