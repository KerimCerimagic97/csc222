#ifndef FRACTION_H
#define FRACTION_H
using namespace std;

#include <string>

int gcd(int a, int b);

class Fraction {
public:
    int numerator;
    int denominator;


    Fraction();                          
    Fraction(int num, int denom); 
    Fraction(const string &str);
    Fraction(int num);

    std::string to_string() const;
    
private:
    void lower();

};

bool operator==(Fraction a, Fraction b);
bool operator!=(Fraction a, Fraction b);
bool operator<(Fraction a, Fraction b);
bool operator>(Fraction a, Fraction b);
bool operator<=(Fraction a, Fraction b);
bool operator>=(Fraction a, Fraction b);


#endif

