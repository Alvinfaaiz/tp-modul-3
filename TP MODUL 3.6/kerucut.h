#ifndef KERUCUT_H_INCLUDED
#define KERUCUT_H_INCLUDED

const float pi = 3.14f;

struct kerucut{
    float jarijari;
    float tinggi;
};

float volume(kerucut k);

float luasPermukaan(kerucut k);

#endif // KERUCUT_H_INCLUDED
