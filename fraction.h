#ifndef FRACTION_H
#define FRACTION_H

#include <iostream>
using namespace std;

struct Fraction {
    int numerator;
    int denominator;
};

Fraction createFraction(int num, int den) {
    Fraction f;
    f.numerator = num;
    f.denominator = den;
    return f;
}

void printFraction(const Fraction& f) {
    cout << f.numerator << "/" << f.denominator << endl;
}

