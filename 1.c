#include <stdio.h>
#include <math.h>

double functionF(double x, double a, double b, double c) {
    if (a < 0 && c != 0) {
        return a * x * x + b * x + c;
    } else if (a > 0 && b == 0) {
        if (x == c) return 0.0; // Avoid division by zero
        return -a / (x - c);
    } else {
        return a * (x + c);
    }
}

double functionR(double a, double b, double c) {
    int Ac = (int)a;
    int Bc = (int)b;
    int Cc = (int)c;
    if ((Ac & Bc & Cc) != 0) {
        return a * b * c; // Double result
    } else {
        return (int)(a + b + c); // Integer result
    }
}

int main() {
    double a, b, c, x_start, x_end, dX;

    printf("Enter coefficient a: ");
    scanf("%lf", &a);
    printf("Enter coefficient b: ");
    scanf("%lf", &b);
    printf("Enter coefficient c: ");
    scanf("%lf", &c);
    printf("Enter start x: ");
    scanf("%lf", &x_start);
    printf("Enter end x: ");
    scanf("%lf", &x_end);
    printf("Enter step size dX: ");
    scanf("%lf", &dX);

    printf("Results:\n");
    printf("    x         F\n");
    for (double x = x_start; x <= x_end; x += dX) {
        double f = functionF(x, a, b, c);
        printf("%8.2f %10.2f\n", x, f);
    }

    double r = functionR(a, b, c);
    printf("\nR value: %.2f\n", r);

    return 0;
}