#pragma once
#include <iostream>
#include <string>

class Pair {
private:
    double first;
    double second;
public:
    Pair();
    Pair(double f, double s);
    Pair(const Pair& other);
    virtual ~Pair() {}

    double getFirst() const { return first; }
    double getSecond() const { return second; }
    void setFirst(double f) { first = f; }
    void setSecond(double s) { second = s; }

    bool Init(double f, double s);
    void Read();
    void Display() const;

    Pair& operator=(const Pair& other);
    operator std::string() const;

    Pair& operator++();   
    Pair operator++(int); 
    Pair& operator--();    
    Pair operator--(int);

    friend std::ostream& operator<<(std::ostream& out, const Pair& obj);
    friend std::istream& operator>>(std::istream& in, Pair& obj);

    friend bool operator>(const Pair& p1, const Pair& p2);
    friend bool operator<(const Pair& p1, const Pair& p2);
    friend bool operator==(const Pair& p1, const Pair& p2);
    friend bool operator>=(const Pair& p1, const Pair& p2);
    friend bool operator<=(const Pair& p1, const Pair& p2);
    friend bool operator!=(const Pair& p1, const Pair& p2);
};

Pair makePair(double f, double s);