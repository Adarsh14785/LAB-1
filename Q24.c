#include <stdio.h>
int main () {
    float x,n;
    float Y;
    printf ("Enter the value of x: ");
    scanf ("%f",&x);
    printf ("Enter the value of n: ");
    scanf ("%f",&n);

    if (n==1){
        Y= 1+x;
    }

    else if (n==2){
        Y= 1+(x/n);
    }

    else if (n==3){
        int power =1;

            for (int i=1; i<=n; i++){
                power= power * x;
            }
            Y=1+power;
    }
 
    else {
        Y= 1+ n*x;
    }

    printf ("Y= %f",Y);
    return 0;
}