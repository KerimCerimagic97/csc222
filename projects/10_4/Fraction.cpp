#include <string>
#include "Fraction.h"
using namespace std;

Fraction::Fraction() {
    numerator = 0;
    denominator = 1;
}

Fraction::Fraction(int num, int denom) {
    numerator = num;
    denominator = denom;
    reduce();
}
