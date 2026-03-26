#include "Pair.h"
#include <sstream>
using namespace std;

Pair::Pair() : first(0), second(0) {}
Pair::Pair(double f, double s) : first(f), second(s) {}
Pair::Pair(const Pair& other) : first(other.first), second(other.second) {}

bool Pair::Init(double f, double s) {
    first = f; second = s;
    return true;
}

void Pair::Read() {
    cout << "Enter first: "; cin >> first;
    cout << "Enter second: "; cin >> second;
}

void Pair::Display() const {
    cout << "(" << first << "; " << second << ")" << endl;
}

Pair& Pair::operator=(const Pair& other) {
    first = other.first; second = other.second;
    return *this;
}

Pair::operator string() const {
    stringstream ss;
    ss << first << " : " << second;
    return ss.str();
}

Pair& Pair::operator++() { first++; second++; return *this; }
Pair Pair::operator++(int) { Pair t(*this); first++; second++; return t; }
Pair& Pair::operator--() { first--; second--; return *this; }
Pair Pair::operator--(int) { Pair t(*this); first--; second--; return t; }

ostream& operator<<(ostream& out, const Pair& obj) {
    out << (string)obj; return out;
}
istream& operator>>(istream& in, Pair& obj) {
    in >> obj.first >> obj.second; return in;
}

bool operator>(const Pair& p1, const Pair& p2) {
    return (p1.first > p2.first) || (p1.first == p2.first && p1.second > p2.second);
}
bool operator<(const Pair& p1, const Pair& p2) { return p2 > p1; }
bool operator==(const Pair& p1, const Pair& p2) { return p1.first == p2.first && p1.second == p2.second; }
bool operator>=(const Pair& p1, const Pair& p2) { return !(p1 < p2); }
bool operator<=(const Pair& p1, const Pair& p2) { return !(p1 > p2); }
bool operator!=(const Pair& p1, const Pair& p2) { return !(p1 == p2); }

Pair makePair(double f, double s) { return Pair(f, s); }