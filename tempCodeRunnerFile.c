#include <stdio.h>
#include <math.h>


double F(double x, double a, double b, double c) {
    if (a < 0 && c != 0) {
        return a*x*x + b*x + c;
    } else if (a > 0 && b == 0) {
        if (fabs(x - c) < 1e-9)  
            return NAN;
        return -a / (x - c);
    } else {
        return a * (x + c);
    }
}


double R(double a, double b, double c) {
    int Ac = (int)a;
    int Bc = (int)b;
    int Cc = (int)c;

    if ((Ac & (Bc | Cc)) != 0)
        return a + b + c;      
    else
        return (int)(a + b + c); 
}

int main(void) {
    double a, b, c, x_start, x_end, dX;

  
    printf("Enter a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    printf("Enter Xstart, Xend, dX: ");
    scanf("%lf %lf %lf", &x_start, &x_end, &dX);


    if (dX == 0 || (x_start < x_end && dX < 0) || (x_start > x_end && dX > 0)) {
        printf("Error: invalid step value.\n");
        return 1;
    }

 
    printf("\n-------------------------------\n");
    printf("    x       |      F(x)\n");
    printf("-------------------------------\n");

    
    for (double x = x_start;
         (dX > 0) ? (x <= x_end + 1e-9) : (x >= x_end - 1e-9);
         x += dX)
    {
        double fx = F(x, a, b, c);
        if (isnan(fx))
            printf("%8.3f    | division by zero\n", x);
        else
            printf("%8.3f    | %10.4f\n", x, fx);
    }

    printf("-------------------------------\n");

  
    printf("R = %.4f\n", R(a, b, c));

    return 0;
}
