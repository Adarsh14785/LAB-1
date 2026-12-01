#include <Stdio.h>
int main() {
    float n,bill;
    printf("Enter the units consumed: ");
    scanf ("%f",&n);

    if (n<=200)
    bill = 0.5 *n;

    else if (n>200 &&  n<=400)
    bill= 100 +(n-200)*0.65;

    else if (n>400 && n<=600)
    bill= 230 +(n-400)*0.80;

    else
    bill= 425 + (n-600)*1.25 ;

    printf("The monthly electricity bill is: %.2f", bill);

    return 0;
}