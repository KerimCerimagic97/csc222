#ifndef FRACTION_H
#define FRACTION_H
using namespace std;

#include <string>


class Fraction {
public:
    int numerator;
    int denominator;


    Fraction();                          
    Fraction(int num, int denom); 
    Fraction(const string &str);

    std::string to_string() const;

};


#endif

