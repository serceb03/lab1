#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, x_start, x_end, dx;
    
    printf("Enter a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    printf("Enter Xstart, Xend, dX: ");
    scanf("%lf %lf %lf", &x_start, &x_end, &dx);
    
    printf("\nResults:\n");
    printf("x\t\tF(x)\n");
    printf("-----------------------\n");
    
    // Integer parts of a, b, c
    int a_int = (int)a;
    int b_int = (int)b;
    int c_int = (int)c;
    
    // Calculate logical expression Aц И (Bц ИЛИ Cц)
    int logical_expr = a_int & (b_int | c_int);
    
    for (double x = x_start; x <= x_end; x += dx) {
        double F;
        
        // Calculate function F based on conditions
        if (a < 0 && c != 0) {
            F = a * x * x + b * x + c;
        } else if (a > 0 && b == 0) {
            // Check for division by zero
            if (x == c) {
                printf("%.2f\t\tError (division by 0)\n", x);
                continue;
            }
            F = -a / (x - c);
        } else {
            F = a * (x + c);
        }
        
        // Check result type based on logical expression
        if (logical_expr != 0) {
            // Output as real number
            printf("%.2f\t\t%.2f\n", x, F);
        } else {
            // Output as integer
            printf("%.2f\t\t%d\n", x, (int)F);
        }
    }
    
    // Pause before exit
    printf("Press Enter to exit...");
    getchar();
    getchar();
    
    return 0;
}