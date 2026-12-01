#include<stdio.h>
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);

    int sum=0,n1=n;
    while(n!=0){
        sum+=(n%10);
        n=n/10;
    }

    printf("The sum of all digits of %d is %d",n1,sum);
    return 0;
}
