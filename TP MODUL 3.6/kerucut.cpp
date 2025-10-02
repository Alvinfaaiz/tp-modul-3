#include "kerucut.h"
#include <cmath>

float volume(kerucut k){
    return (pi * k.jarijari * k.jarijari *k.tinggi) / 3.0f;
}

float luasPermukaan(kerucut k){
    float pangkat = sqrt((k.jarijari * k.jarijari) + (k.tinggi * k.tinggi));
    return pi * k.jarijari * (k.jarijari + pangkat);
}
