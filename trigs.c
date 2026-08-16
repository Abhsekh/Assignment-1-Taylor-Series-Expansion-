#include <stdio.h>
// #include <math.h>
// #define ABS(x) (((x) > 0) ? (x) : -(x))
// #define Decimal_digit 1.0e-10
// #define Pi 3.14159265358979323846

// // Reduce the number so that it is in between the domain
// double Reducing_number(double x){
//     return fmod(x, 2*Pi);
// }

// // sin function
// double Sin(double x){
//     int i = 1;
//     double s, t0, t1, ratio;

//     s = x;
//     t0 = x;
    
//     do{
//         t1 = (((-1)*(x)*(x))/((2*i) * ((2*i)+1)))*t0;
//         s += t1;
//         i++;
//         ratio = t1 / t0;
//         t0 = t1;
//     }
//     while (ABS(ratio) >= Decimal_digit);
//     return s;
// }

// // cos function
// double Cos(double x){
//     int i = 1;
//     double s, t0, t1, ratio;

//     s = 1.0;
//     t0 = 1.0;
    
//     do{
//         t1 = (((-1)*(x)*(x))/((2*i) * ((2*i)-1)))*t0;
//         s += t1;
//         i++;
//         ratio = t1 / t0;
//         t0 = t1;
//     }
//     while (ABS(ratio) >= Decimal_digit);
//     return s;
// }

// // arcsin function
// double ASin(double x){
//     int i = 0;
//     double s, t0, t1, ratio;

//     s = x;
//     t0 = x;
    
//     do{
//         t1 = (((((2*i)+1)*((2*i)+1))*(x)*(x))/(((2*i)+2) * ((2*i)+3)))*t0;
//         s += t1;
//         i++;
//         ratio = t1 / t0;
//         t0 = t1;
//     }
//     while (ABS(ratio) >= Decimal_digit);
//     return s;
// }

// // arctan function
// double ATan(double x){
//     int i = 0;
//     double s, t0, t1, ratio;

//     s = x;
//     t0 = x;

//     do{
//         t1 = (((-1)*(x*x)*((2*i)+1))/((2*i)+3))*t0;
//         s += t1;
//         i++;
//         ratio = t1 / t0;
//         t0 = t1;
//     }
//     while (ABS(ratio) >= Decimal_digit);
//     return s;
// }

// // sinh function
// double Sinh(double x){
//     int i = 1;
//     double s, t0, t1, ratio;

//     s = x;
//     t0 = x;
    
//     do{
//         t1 = (((x)*(x))/((2*i) * ((2*i)+1)))*t0;
//         s += t1;
//         i++;
//         ratio = t1 / t0;
//         t0 = t1;
//     }
//     while (ABS(ratio) >= Decimal_digit);
//     return s;
// }

// // cosh function
// double Cosh(double x){
//     int i = 1;
//     double s, t0, t1, ratio;

//     s = 1.0;
//     t0 = 1.0;
    
//     do{
//         t1 = (((x)*(x))/((2*i) * ((2*i)-1)))*t0;
//         s += t1;
//         i++;
//         ratio = t1 / t0;
//         t0 = t1;
//     }
//     while (ABS(ratio) >= Decimal_digit);
//     return s;
// }

// // main entry point
// int main() {

//     // sin calculation
//     double xsin;
//     printf("Enter the value of x in radians(sinx): ");
//     scanf("%lf", &xsin);
//     xsin = Reducing_number(xsin);

//     printf("%.10lf\n", Sin(xsin));

//     // cos calculation
//     double xcos;
//     printf("\nEnter the value of x in radians(cosx): ");
//     scanf("%lf", &xcos);
//     xcos = Reducing_number(xcos);
    
//     printf("%.10lf\n", Cos(xcos));

//     // tan calculation
//     double xtan;
//     printf("\nEnter the value of x in radians(tanx): ");
//     scanf("%lf", &xtan);
//     xtan = Reducing_number(xtan);

//     printf("%.10lf\n", Sin(xtan)/Cos(xtan));

//     // sec calculation
//     double xsec;
//     printf("\nEnter the value of x in radians(secx): ");
//     scanf("%lf", &xsec);
//     xsec = Reducing_number(xsec);

//     printf("%.10lf\n", 1.0/Cos(xsec));

//     // cosec calculation
//     double xcosec;
//     printf("\nEnter the value of x in radians(cosecx): ");
//     scanf("%lf", &xcosec);
//     xcosec = Reducing_number(xcosec);

//     printf("%.10lf\n", 1.0/Sin(xcosec));

//     // cot calculation
//     double xcot;
//     printf("\nEnter the value of x in radians(cotx): ");
//     scanf("%lf", &xcot);
//     xcot = Reducing_number(xcot);  

//     printf("%.10lf\n", Cos(xcot)/Sin(xcot));

//     int a;
//     scanf("%d",&a);


//     // // scan for the value of x and Reduce it by a factor of 2pi
//     // printf("Enter the value of x: ");
//     // double x;
//     // scanf("%.10lf", &x);
//     // x = Reducing_number(x);

//     // printf("%.10lf", "Value of sinx: ");
//     // printf("%.10lf\n", Sin(x));
//     // printf("%.10lf\n", "Value of cos: ", Cos(x));
//     // printf("%.10lf\n", "Value of tanx: ", Sin(x)/Cos(x));
//     // printf("%.10lf\n", "Value of cosecx: ", 1.0/Sin(x));
//     // printf("%.10lf\n", "Value of secx: ", 1.0/Cos(x));
//     // printf("%.10lf\n", "Value of cotx: ", Cos(x)/Sin(x));
//     // printf("%.10lf\n", "Value of sinhx: ", Sinh(x));
//     // printf("%.10lf\n", "Value of coshx: ", Cosh(x));
//     // printf("%.10lf\n", "Value of tanhx: ", Sinh(x)/Cosh(x));
//     // printf("%.10lf\n", "Value of coseshx: ", 1.0/Sinh(x));
//     // printf("%.10lf\n", "Value of sechx: ", 1.0/Cosh(x));
//     // printf("%.10lf\n", "Value of cothx: ", Cosh(x)/Sinh(x));
//     // printf("%.10lf\n", "Value of arcsinx: ", ASin(x));
//     // printf("%.10lf\n", "Value of arccosx: ", ((Pi/2)-ASin(x)));
//     // printf("%.10lf\n", "Value of arctanx: ", ATan(x));
//     // printf("%.10lf\n", "Value of arccosecx: ", ASin(1.0/x));
//     // printf("%.10lf\n", "Value of arcsecx: ", ((Pi/2)-ASin(1.0/x)));
//     // printf("%.10lf\n", "Value of arccotx: ", ((Pi/2)-ATan(1.0/x)));

//     // int a;
//     // scanf("%d");

// }


int main(){
    // int size = 6;
    // int arr[size];

    // // Getting the size of array
    // size = sizeof(arr)/sizeof(int);

    // for(int i =0; i < size; i++){
    //     printf("%s", "Enter the ");
    //     printf("%d", i+1);
    //     printf("%s", " number: ");
    //     scanf("%d", &arr[i]);
    //     continue;
    // }

    // for (int i=0; i<size; i++){
    //     printf("%d", i+1);
    //     printf("%s", " number is: ");
    //     printf("%d", arr[i]);
    //     printf("\n");
    // }

    // String is 1 D array with a null character at the end of the string
    char str[31];
    printf("Enter the value of your string(max 30 characters): ");
    fgets(str, 31, stdin);
    int len = 0;
    for(int i = 0; i < 31; i++){
        if (str[i] == '\0' || str[i] == '\n'){
            break;
        }
        else{
            len++;
        }
    }
    printf("%s","Size of String is: ");
    printf("%d", len);
}