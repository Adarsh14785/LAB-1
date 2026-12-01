#include <stdio.h>
int main() {
    float a,b,c,d,e,f;
    printf ("Enter your Basic Salary, HRA, DA, Conveyance Allowance,Bonus and Other Allowances \n");
    scanf ("%f%f%f%f%f%f",&a,&b,&c,&d,&e,&f);
    printf ("Your Gross Salary is %f ruppes", (a+b+c+d+e+f));
    return 0;
}