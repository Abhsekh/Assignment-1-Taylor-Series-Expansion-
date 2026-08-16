#include <stdio.h>
#include <math.h>
#define ABS(x) (((x) > 0) ? (x) : -(x))
#define Decimal_digit 1.0e-10
#define Pi 3.14159265358979323846

// Reduce the number so that it is in between the domain
double Reducing_number(double x){
    return fmod(x, 2*Pi);
}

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

    // sinh calculation
    double xsinh;
    printf("Enter the value of x in radians(sinhx): ");
    scanf("%lf", &xsinh);
    xsinh = Reducing_number(xsinh);

    printf("%.10lf\n", Sinh(xsinh));

    // cosh calculation
    double xcosh;
    printf("\nEnter the value of x in radians(coshx): ");
    scanf("%lf", &xcosh);
    xcosh = Reducing_number(xcosh);
    
    printf("%.10lf\n", Cosh(xcosh));

    // tanh calculation
    double xtanh;
    printf("\nEnter the value of x in radians(tanhx): ");
    scanf("%lf", &xtanh);
    xtanh = Reducing_number(xtanh);

    printf("%.10lf\n", Sinh(xtanh)/Cosh(xtanh));

    // sech calculation
    double xsech;
    printf("\nEnter the value of x in radians(sechx): ");
    scanf("%lf", &xsech);
    xsech = Reducing_number(xsech);

    printf("%.10lf\n", 1.0/Cosh(xsech));

    // cosech calculation
    double xcosech;
    printf("\nEnter the value of x in radians(cosechx): ");
    scanf("%lf", &xcosech);
    xcosech = Reducing_number(xcosech);

    printf("%.10lf\n", 1.0/Sinh(xcosech));

    // coth calculation
    double xcoth;
    printf("\nEnter the value of x in radians(cothx): ");
    scanf("%lf", &xcoth);
    xcoth = Reducing_number(xcoth);  

    printf("%.10lf\n", Cosh(xcoth)/Sinh(xcoth));


    // It lets user to wait and see the output
    int a;
    scanf("%d",&a);
}
