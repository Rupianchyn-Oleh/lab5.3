#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double j(double x, double eps = 1e-9);

int main()
{
    double k_p, k_k, k;
    int n;

    cout << "k_p = "; cin >> k_p;
    cout << "k_k = "; cin >> k_k;
    cout << "n   = "; cin >> n;

    double dk = (k_k - k_p) / n;

    cout << "------------------------------------\n";
    cout << "|" << setw(12) << "k"
        << " | " << setw(18) << "F(k)" << " |\n";
    cout << "------------------------------------\n";

    for (k = k_p; k <= k_k + 1e-12; k += dk)
    {
        double F = j(k) + pow(j(k - 1), 2) + 2 * j(1);

        cout << "|" << setw(12) << fixed << setprecision(6) << k
            << " | " << setw(18) << fixed << setprecision(6) << F << " |\n";
    }

    cout << "------------------------------------\n";
    return 0;
}

double j(double x, double eps)
{
   
    if (fabs(x) >= 1.0)
    {
        return (sin(x) + 1.0) / (cos(x) * cos(x) + exp(x));
    }

    double S = 1.0;
    double a = 1.0;   
    int m = 1;

    while (fabs(a) >= eps)
    {
        a *= (4.0 * x * x) / ((2.0 * m) * (2.0 * m - 1));
        S += a;
        m++;
    }

    return S / cos(2 * x);
}
