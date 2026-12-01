#include<stdio.h>
int main() {
    float p,r,t;
    printf ("Enter values of principal, rate and time \n");
    scanf ("%f%f%f",&p,&r,&t);
    printf ("The simple interest will be = %f",(p*r*t)/100);
        return 0;
}