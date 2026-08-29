#include <stdio.h>

int main(){
    // int marks;
    // printf("Enter your marks: ");
    // scanf("%d", &marks);
    // if (!(marks > 100 || marks < 0)){
    //     if (marks > 30){
    //         printf("You are pass!");
    //     }   
    //     else{
    //         printf("You are fail!");
    //     } 
    // }
    // else{
    //     printf("Invalid Marks!");
    // }

    // marks <= 100 && marks >= 0 ? (marks > 30 ? printf("You are pass!") : printf("You are fail!")) : printf("Invalid Marks!");

    // if (marks >= 90 && marks <= 100){
    //     printf("A+");
    // }
    // else if (marks >= 70 && marks < 90){
    //     printf("A");
    // }
    // else if (marks >= 30 && marks < 70){
    //     printf("B");
    // }
    // else if (marks < 30){
    //     printf("C");
    // }

    // int x = 2;
    // if (x = 1){ // just assign x = 1 and does not check for any condition
    //     printf("x is equal to 1");
    // }
    // else{
    //     printf("x is not equal to 2");
    // }

    // printf("%d", x = 85);

    // printf("%d", x);

    char s;
    scanf("%c", &s);
    if (s >= 65 && s <= 90){
        printf("The case is UPPERCASE!");
    }
    else if (s >= 97 && s <= 122){
        printf("The case is lowercase!");
    }
    else{
        printf("Some other character");
    }
}