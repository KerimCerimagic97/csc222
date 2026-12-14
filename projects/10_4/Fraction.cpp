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
    int slash = str.find('/');
    numerator = stoi(str.substr(0, slash));
    denominator = stoi(str.substr(slash + 1));
}

string Fraction::to_string() const{
	return std::to_string(numerator) +"/" + std::to_string(denominator);
}
