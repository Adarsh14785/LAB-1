#include <stdio.h>
int main() {
    float base, height;
    printf ("Enter the values of base and height \n");
    scanf ("%f%f", &base,&height);
    printf ("The area of triangle will be %f", (base * height)/2);
    return 0;
}