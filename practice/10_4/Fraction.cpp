#include <string>
#include "Fraction.h"
using namespace std;

int gcd(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}


Fraction::Fraction() {
    numerator = 0;
    denominator = 1;
};

Fraction::Fraction(int num, int denom) {
    numerator = num;
    denominator = denom;

    lower();
};

Fraction::Fraction(const string& str) {
    int slash = str.find('/');
    
    if (slash == string::npos) {
	    numerator = stoi(str);
	    denominator = 1;
    }else{
	numerator = stoi(str.substr(0, slash));
        denominator = stoi(str.substr(slash + 1));
    }
}

Fraction::Fraction(int num) {
	numerator = num;
	denominator = 1;
}

string Fraction::to_string() const{
	if (denominator == 1) {
		return std::to_string(numerator);
	    }
	return std::to_string(numerator) +"/" + std::to_string(denominator);
}

void Fraction::lower() {
	int divisor = gcd(numerator,denominator);
	numerator /= divisor;
	denominator /= divisor;

}

bool operator==( Fraction a, Fraction b) {
    return a.numerator == b.numerator && a.denominator == b.denominator;
}

bool operator<(Fraction a, Fraction b) {
    return (int)a.numerator * b.denominator <
           (int)b.numerator * a.denominator;
}

bool operator!=(Fraction a, const Fraction b) { return !(a == b); }
bool operator>(Fraction a, Fraction b)  { return b < a; }
bool operator<=(Fraction a, Fraction b) { return !(b < a); }
bool operator>=(Fraction a, const Fraction b) { return !(a < b); }


