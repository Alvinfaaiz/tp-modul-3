#include <iostream>

using namespace std;

int main() {
    int x = 89;
    int *pointer = &x;

    cout << "Alamat x: " << pointer << endl;
    cout << "Nilai x melalui pointer: " << *pointer << endl;
    return 0;
}
