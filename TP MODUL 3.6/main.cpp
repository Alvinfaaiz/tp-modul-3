#include <iostream>
#include "kerucut.h"

using namespace std;

int main(){
    kerucut k;
    k.jarijari = 7;
    k.tinggi = 10;

    cout << "Volume kerucut = " << volume(k) << endl;
    cout << "Luas permukaan kerucut = " << luasPermukaan(k) << endl;

    return 0;
}
