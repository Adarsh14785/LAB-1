#include <stdio.h>
int main() {
    int n,sum=0,i=1 ;
    while (i>=0){
        printf("Enter number:");
        scanf ("%d",&n);

        if (n>=0)
        sum += n;
    
        else
        break;

    }

    printf("The sum is %d",sum);

    return 0;
}