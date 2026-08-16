#include <stdio.h>
#include <math.h>
#define ABS(x) (((x) > 0) ? (x) : -(x))
#define Decimal_digit 1.0e-10
#define Pi 3.14159265358979323846

// arcsin function
double ASin(double x){
    int i = 0;
    double s, t0, t1, ratio;

    s = x;
    t0 = x;
    
    do{
        t1 = (((((2*i)+1)*((2*i)+1))*(x)*(x))/(((2*i)+2) * ((2*i)+3)))*t0;
        s += t1;
        i++;
        ratio = t1 / t0;
        t0 = t1;
    }
    while (ABS(ratio) >= Decimal_digit);
    return s;
}

// arctan function
double ATan(double x){
    int i = 0;
    double s, t0, t1, ratio;

    s = x;
    t0 = x;

    do{
        t1 = (((-1)*(x*x)*((2*i)+1))/((2*i)+3))*t0;
        s += t1;
        i++;
        ratio = t1 / t0;
        t0 = t1;
    }
    while (ABS(ratio) >= Decimal_digit);
    return s;
}

int main() {

    // arcsin calculation
    double xasin;
    printf("Enter the value of x in radians(arcsinx): ");
    scanf("%lf", &xasin);

    printf("%.10lf\n", ASin(xasin));

    // arccos calculation
    double xacos;
    printf("\nEnter the value of x in radians(arccosx): ");
    scanf("%lf", &xacos);
    
    printf("%.10lf\n", ((Pi/2)-ASin(xacos)));

    // arctan calculation
    double xatan;
    printf("\nEnter the value of x in radians(arctanx): ");
    scanf("%lf", &xatan);

    printf("%.10lf\n", ATan(xatan));

    // arcsec calculation
    double xasec;
    printf("\nEnter the value of x in radians(arcsecx): ");
    scanf("%lf", &xasec);

    printf("%.10lf\n", ((Pi/2)-ASin(1.0/xasec)));

    // arccosec calculation
    double xacosec;
    printf("\nEnter the value of x in radians(arccosecx): ");
    scanf("%lf", &xacosec);

    printf("%.10lf\n", ASin(1.0/xacosec));

    // arccot calculation
    double xacot;
    printf("\nEnter the value of x in radians(cotx): ");
    scanf("%lf", &xacot); 

    printf("%.10lf\n", ((Pi/2)-ATan(xacot)));

    int a;
    scanf("%d",&a);
}