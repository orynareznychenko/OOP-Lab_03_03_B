#pragma once
#include "Pair.h"

class Money : public Pair {
private:
    long b500, b200, b100, b50, b20, b10, b5, b2, b1;
    long c50, c25, c10, c5, c2, c1;

    void syncBase();

public:
    Money();
    Money(long b[], long c[]);
    Money(const Money& other);

    bool Init(long b[], long c[]);
    void Read();
    void Display() const;

    Money& operator=(const Money& other);
    operator std::string() const;

    Money& operator++();
    Money operator++(int);
    Money& operator--();
    Money operator--(int);

    friend double operator/(const Money& a, const Money& b);
    friend Money operator/(const Money& a, double b);
};

Money makeMoney(long b[], long c[]);