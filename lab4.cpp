#include <iostream>
#include <cmath>

double arctan_series_fixed(double x, int n)
{
    double s = 0;
    double term;
    for (int m = 0; m < n; ++m)
    {
        term = pow(-1, m) * pow(x, 2.0 * m + 1) / (2.0 * m + 1);
        s += term;
    }
    return s;
}

double arctan_series_eps(double x, double eps, int &num_terms)
{
    double s = 0;
    double term = x;
    int m = 0;
    while (fabs(term) > eps)
    {
        term = pow(-1, m) * pow(x, 2.0 * m + 1) / (2.0 * m + 1);
        s += term;
        ++m;
    }
    num_terms = m;
    return s;
}

int main()
{
    double a = 0.0, b = 1.0;
    int k = 10;
    int n_fixed = 5;
    double eps = 0.0001;

    double step = (b - a) / (k - 1);

    for (int i = 0; i < k; ++i)
    {
        int n = 0;
        double x = a + i * step;
        double exact = atan(x);

        double s_fixed = arctan_series_fixed(x, n_fixed);
        double err_fixed = fabs(s_fixed - exact);
        double s_eps = arctan_series_eps(x, eps, n);
        double err_eps = fabs(s_eps - exact);

        std::cout << x << "\t"
                  << s_fixed << "\t"
                  << err_fixed << "\t"
                  << s_eps << "\t"
                  << err_eps << "\t"
                  << n << "\t"
                  << exact << "\n"
                  << "\n";
    }

    return 0;
}
