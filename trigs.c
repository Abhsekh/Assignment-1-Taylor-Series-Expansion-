#include <stdio.h>
#include <math.h>
#define ABS(x) (((x) > 0) ? (x) : -(x))
#define Decimal_digit 1.0e-10
#define Pi 3.14159265358979323846
// Reduce the number so that it is in between the domain
#define Reducing_number(x) x = fmod(x, 2*Pi) 

// sin function
double Sin(double x){
    int i = 1;
    double s, t0, t1, ratio;

    s = x;
    t0 = x;
    
    do{
        t1 = (((-1)*(x)*(x))/((2*i) * ((2*i)+1)))*t0;
        s += t1;
        i++;
        ratio = t1 / t0;
        t0 = t1;
    }
    while (ABS(ratio) >= Decimal_digit);
    return s;
}

// cos function
double Cos(double x){
    int i = 1;
    double s, t0, t1, ratio;

    s = 1.0;
    t0 = 1.0;
    
    do{
        t1 = (((-1)*(x)*(x))/((2*i) * ((2*i)-1)))*t0;
        s += t1;
        i++;
        ratio = t1 / t0;
        t0 = t1;
    }
    while (ABS(ratio) >= Decimal_digit);
    return s;
}

// main entry point
int main() {

    // sin calculation
    double xsin;
    printf("Enter the value of x in radians(sinx): ");
    scanf("%lf", &xsin);
    xsin = Reducing_number(xsin);

    printf("%.10lf\n", Sin(xsin));

    // cos calculation
    double xcos;
    printf("\nEnter the value of x in radians(cosx): ");
    scanf("%lf", &xcos);
    xcos = Reducing_number(xcos);
    
    printf("%.10lf\n", Cos(xcos));

    // tan calculation
    double xtan;
    printf("\nEnter the value of x in radians(tanx): ");
    scanf("%lf", &xtan);
    xtan = Reducing_number(xtan);

    printf("%.10lf\n", Sin(xtan)/Cos(xtan));

    // sec calculation
    double xsec;
    printf("\nEnter the value of x in radians(secx): ");
    scanf("%lf", &xsec);
    xsec = Reducing_number(xsec);

    printf("%.10lf\n", 1.0/Cos(xsec));

    // cosec calculation
    double xcosec;
    printf("\nEnter the value of x in radians(cosecx): ");
    scanf("%lf", &xcosec);
    xcosec = Reducing_number(xcosec);

    printf("%.10lf\n", 1.0/Sin(xcosec));

    // cot calculation
    double xcot;
    printf("\nEnter the value of x in radians(cotx): ");
    scanf("%lf", &xcot);
    xcot = Reducing_number(xcot);  

    printf("%.10lf\n", Cos(xcot)/Sin(xcot));
    
}
