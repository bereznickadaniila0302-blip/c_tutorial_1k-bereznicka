#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    const double PI = 3.14159265358979323846;

    double a = PI / 5;
    double b = 9 * PI / 5;
    int N = 7;               // given number of terms
    double eps = 0.0001;     // given accuracy
    int k;

    cout << "Enter number of points k: ";
    cin >> k;

    double h = (b - a) / (k - 1);

    cout << fixed << setprecision(6);
    cout << endl;
    cout << setw(10) << "x"
        << setw(12) << "exact"
        << setw(12) << "S(n=7)"
        << setw(12) << "S(eps)"
        << setw(8) << "terms" << endl;

    for (int i = 0; i < k; i++)
    {
        double x = a + i * h;

        // exact value of the function
        double f = -log(fabs(2 * sin(x / 2)));

        // case 1: given number of terms n
        double S1 = 0;
        for (int n = 1; n <= N; n++)
        {
            S1 += cos(n * x) / n;
        }

        // case 2: given accuracy eps
        double S2 = 0;
        int n = 1;
        while (1.0 / n >= eps)
        {
            S2 += cos(n * x) / n;
            n++;
        }

        cout << setw(10) << x
            << setw(12) << f
            << setw(12) << S1
            << setw(12) << S2
            << setw(8) << n - 1 << endl;
    }

    system("pause");
    return 0;
}