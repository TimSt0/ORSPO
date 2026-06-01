#include <stdio.h>
#include <math.h>

int solve_quadratic(double a, double b, double c, double *x1, double *x2)
{
   if (a == 0) {
        if (b == 0) {
            if (c == 0)
                return -1;   
            else
                return 0;
        }
        *x1 = -c / b;
        *x2 = *x1;
        return 1;
    }

    double d = b * b - 4 * a * c;

    if (d < 0)
        return 0;
    else if (d == 0) {
        *x1 = -b / (2 * a);
        *x2 = *x1;
        return 1;
    } else {
        double sqrt_d = sqrt(d);
        *x1 = (-b - sqrt_d) / (2 * a);
        *x2 = (-b + sqrt_d) / (2 * a);
        return 2;
    }

}

int main(void)
{
  double a, b, c;
  double x1, x2;
  scanf("%lf %lf %lf", &a, &b, &c);

  int roots = solve_quadratic(a, b, c, &x1, &x2);

  switch (roots) {
        case 2:
            printf("Two real roots:\n");
            printf("x1 = %lf\nx2 = %lf\n", x1, x2);
            break;
        case 1:
            printf("One real root (double root):\n");
            printf("x = %lf\n", x1);
            break;
        case 0:
            printf("No real roots\n");
            break;
        case -1:
            printf("Infinite number of solutions (0 = 0)\n");
            break;
    }

  return 0;
}
