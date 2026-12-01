#include <stdio.h>
int main() {
    float M,P,C,E ;
    printf ("Enter the student's marks in Maths, Physics, Chemistry and in entrance examination \n");
    scanf ("%f%f%f%f", &M,&P,&C,&E);
    printf ("The Cut Off Mark of student is %f", ((M+P+C)/2 +E));
    return 0;
}