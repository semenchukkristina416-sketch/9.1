#include <iostream>
#include <iomanip>
#include <cmath>
#include "var.h"
#include "sum.h"
#include "dod.h"

using namespace std;
using namespace nsSum;
using namespace nsVar;

int main()
{
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;
    cout << endl;

    cout << setw(10) << "x"
        << setw(20) << "Sum"
        << setw(20) << "exp(-x)"
        << setw(10) << "n" << endl;

    x = xp;
    while (x <= xk)
    {
        sum();
        cout << setw(10) << x
            << setw(20) << s
            << setw(20) << exp(-x)
            << setw(10) << n << endl;

        x += dx;
    }

    cin.get();
    return 0;
}