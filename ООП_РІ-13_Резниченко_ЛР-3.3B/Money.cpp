#include "Money.h"
#include <iomanip>
#include <sstream>
using namespace std;


void Money::syncBase() {
    long uah = b500 * 500 + b200 * 200 + b100 * 100 + b50 * 50 + b20 * 20 + b10 * 10 + b5 * 5 + b2 * 2 + b1 * 1;
    long cop = c50 * 50 + c25 * 25 + c10 * 10 + c5 * 5 + c2 * 2 + c1 * 1;
    setFirst((double)uah + (cop / 100));
    setSecond((double)(cop % 100));
}

Money::Money() : Pair(0, 0), b500(0), b200(0), b100(0), b50(0), b20(0), b10(0), b5(0), b2(0), b1(0),
c50(0), c25(0), c10(0), c5(0), c2(0), c1(0) {
}

Money::Money(long b[], long c[]) { Init(b, c); }

Money::Money(const Money& other) : Pair(other) {
    b500 = other.b500; b200 = other.b200; b100 = other.b100; b50 = other.b50; b20 = other.b20;
    b10 = other.b10; b5 = other.b5; b2 = other.b2; b1 = other.b1;
    c50 = other.c50; c25 = other.c25; c10 = other.c10; c5 = other.c5; c2 = other.c2; c1 = other.c1;
}

bool Money::Init(long b[], long c[]) {
    for (int i = 0; i < 9; i++) if (b[i] < 0) return false;
    for (int i = 0; i < 6; i++) if (c[i] < 0) return false;
    b500 = b[0]; b200 = b[1]; b100 = b[2]; b50 = b[3]; b20 = b[4]; b10 = b[5]; b5 = b[6]; b2 = b[7]; b1 = b[8];
    c50 = c[0]; c25 = c[1]; c10 = c[2]; c5 = c[3]; c2 = c[4]; c1 = c[5];
    syncBase();
    return true;
}

void Money::Read() {
    long b[9], c[6];
    cout << "\nEnter Banknotes (500, 200, 100, 50, 20, 10, 5, 2, 1): ";
    for (int i = 0; i < 9; i++) cin >> b[i];
    cout << "Enter Coins (50, 25, 10, 5, 2, 1): ";
    for (int i = 0; i < 6; i++) cin >> c[i];
    if (!Init(b, c)) { cout << "Invalid values!"; exit(1); }
}

void Money::Display() const {
    cout << (string)*this << endl;
}

Money::operator string() const {
    stringstream ss;
    ss << (long)getFirst() << "," << setfill('0') << setw(2) << (long)getSecond();
    return ss.str();
}

Money& Money::operator=(const Money& other) {
    Pair::operator=(other);
    b500 = other.b500; b200 = other.b200; b100 = other.b100; b50 = other.b50; b20 = other.b20;
    b10 = other.b10; b5 = other.b5; b2 = other.b2; b1 = other.b1;
    c50 = other.c50; c25 = other.c25; c10 = other.c10; c5 = other.c5; c2 = other.c2; c1 = other.c1;
    return *this;
}

Money& Money::operator++() { setSecond(getSecond() + 1); if (getSecond() >= 100) { setFirst(getFirst() + 1); setSecond(0); } return *this; }
Money Money::operator++(int) { Money t = *this; ++(*this); return t; }
Money& Money::operator--() { setSecond(getSecond() - 1); if (getSecond() < 0) { setFirst(getFirst() - 1); setSecond(99); } return *this; }
Money Money::operator--(int) { Money t = *this; --(*this); return t; }

double operator/(const Money& a, const Money& b) {
    return (a.getFirst() + a.getSecond() / 100.0) / (b.getFirst() + b.getSecond() / 100.0);
}
Money operator/(const Money& a, double b) {
    double total = (a.getFirst() + a.getSecond() / 100.0) / b;
    long b_arr[9] = { 0 }; long c_arr[6] = { 0 };
    b_arr[8] = (long)total;
    c_arr[5] = (long)((total - (long)total) * 100 + 0.5);
    return Money(b_arr, c_arr);
}

Money makeMoney(long b[], long c[]) {
    Money m;
    if (!m.Init(b, c)) { cout << "makeMoney Error!"; exit(1); }
    return m;
}