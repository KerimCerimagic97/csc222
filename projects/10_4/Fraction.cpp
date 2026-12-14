#include <string>
#include "Fraction.h"
using namespace std;

Fraction::Fraction() {
    numerator = 0;
    denominator = 1;
};

Fraction::Fraction(int num, int denom) {
    numerator = num;
    denominator = denom;
};

Fraction::Fraction(const string& str) {
    int slashPos = str.find('/');
    numerator = stoi(str.substr(0, slashPos));
    denominator = stoi(str.substr(slashPos + 1));
}

