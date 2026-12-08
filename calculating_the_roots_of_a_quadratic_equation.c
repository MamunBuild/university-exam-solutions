#include <stdio.h>
#include <math.h>

int main (void){

    double a, b, c, D, D1, x1, x2;
    printf("Enter the coefficients a, b and c: \n");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0)
    {
        printf("This is not a quadratic equation\n");
    }
    else{
        
        D = (b * b) - (4 * a * c);

        if (D < 0){
            printf("The equation has no real roots\n");
        }
        else{
            D1 = sqrt(D);

            x1 = (-b + D1) / (2 * a);
            x2 = (-b - D1) / (2 * a);
            printf("First root is : %.2lf\n", x1);
            printf("Second root is : %.2lf\n", x2);
        }
    }

    return 0;
}