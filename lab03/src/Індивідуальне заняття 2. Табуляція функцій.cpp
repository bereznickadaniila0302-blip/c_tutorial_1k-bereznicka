#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstdlib>
using namespace std;

const double EPS = 1e-9; // tolerance for comparing real numbers

// Piecewise function of one variable
double f1(double x)
{
    if (x <= -2 + EPS)
        return x * x - 1;
    else if (x <= 2 + EPS)
        return x * exp(-x * x);
    else
        return x * x * x - x + 1;
}

// Function of two variables
double f2(double x, double y)
{
    return x * y * (x - y);
}

int main()
{
    // ---------- Part 1: y = f(x) ----------
    double a = -3, b = 3, h = 0.1;
    int n = (int)round((b - a) / h); // number of steps

    double yMax = f1(a), yMin = f1(a);
    double xOfMax = a, xOfMin = a;

    cout << "Tabulation of y = f(x)\n";
    cout << setw(10) << "x" << setw(14) << "y" << endl;
    cout << fixed << setprecision(4);

    for (int i = 0; i <= n; i++)
    {
        double x = a + i * h; // avoids accumulating rounding error
        double y = f1(x);
        cout << setw(10) << x << setw(14) << y << endl;

        if (y > yMax) { yMax = y; xOfMax = x; }
        if (y < yMin) { yMin = y; xOfMin = x; }
    }

    cout << "\nMax y = " << yMax << " at x = " << xOfMax << endl;
    cout << "Min y = " << yMin << " at x = " << xOfMin << endl;

    // ---------- Part 2: z = f(x, y) ----------
    double ax = -2, bx = 2, hx = 0.1;
    double cy = -4, dy = 4, hy = 0.2;
    int nx = (int)round((bx - ax) / hx);
    int ny = (int)round((dy - cy) / hy);

    double zMax = f2(ax, cy), zMin = zMax;
    double xOfZMax = ax, yOfZMax = cy;
    double xOfZMin = ax, yOfZMin = cy;

    cout << "\n\nTabulation of z = f(x, y)\n";
    cout << setw(8) << "x\\y";
    for (int j = 0; j <= ny; j++)
        cout << setw(9) << cy + j * hy;
    cout << endl;

    for (int i = 0; i <= nx; i++)
    {
        double x = ax + i * hx;
        cout << setw(8) << x;
        for (int j = 0; j <= ny; j++)
        {
            double y = cy + j * hy;
            double z = f2(x, y);
            cout << setw(9) << z;

            if (z > zMax) { zMax = z; xOfZMax = x; yOfZMax = y; }
            if (z < zMin) { zMin = z; xOfZMin = x; yOfZMin = y; }
        }
        cout << endl;
    }

    cout << "\nMax z = " << zMax << " at (x; y) = ("
        << xOfZMax << "; " << yOfZMax << ")\n";
    cout << "Min z = " << zMin << " at (x; y) = ("
        << xOfZMin << "; " << yOfZMin << ")\n";

    system("pause");
    return 0;
}