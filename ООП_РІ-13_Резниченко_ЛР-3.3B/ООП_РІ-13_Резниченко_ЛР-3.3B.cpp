#include <iostream>
#include "Money.h"
using namespace std;


#pragma pack(push, 1)
struct MoneyPacked {
    double f, s;
    long b[9], c[6];
};
#pragma pack(pop)

int main() {
    cout << "--- Size info ---" << endl;
    cout << "Size of Money (default): " << sizeof(Money) << " bytes" << endl;
    cout << "Size of Money data (packed): " << sizeof(MoneyPacked) << " bytes" << endl;

    cout << "\n--- STEP 1: Keyboard Input (m1) ---";
    Money m1;
    m1.Read(); 
    cout << "\n--- STEP 2: Constructor with parameters (m2) ---";
    long b2[9] = { 0, 1, 0, 0, 0, 0, 0, 0, 0 }; 
    long c2[6] = { 0, 0, 0, 0, 0, 0 };
    Money m2(b2, c2);

    cout << "\n--- STEP 3: makeMoney function (m3) ---";
    long b3[9] = { 0, 0, 0, 0, 0, 0, 0, 0, 10 };
    long c3[6] = { 1, 0, 0, 0, 0, 0 };         
    Money m3 = makeMoney(b3, c3);

    cout << "\n--- STEP 4: Array and Dynamic Object ---";
    Money wallet[2] = { m1, m2 };
    Money* dynamicMoney = new Money(m3);

    cout << "\n\n--- Demonstration ---" << endl;
    cout << "m1: "; m1.Display();
    cout << "m2: "; m2.Display();
    cout << "m3: "; dynamicMoney->Display();

    cout << "\nOperations:" << endl;
    cout << "m1 / m2 = " << (m1 / m2) << endl;
    cout << "m1 > m2: " << (m1 > m2 ? "Yes" : "No") << endl;

    cout << "\nInc/Dec (m2):" << endl;
    cout << "m2 before: " << (string)m2 << endl;
    m2++;
    cout << "m2 after postfix ++: " << (string)m2 << endl;
    --m2;
    cout << "m2 after prefix --: " << (string)m2 << endl;

    delete dynamicMoney;
    return 0;
}