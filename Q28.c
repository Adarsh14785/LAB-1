#include <stdio.h>
#include<math.h>
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);

    int digits=0,n1=n,n2=n,n3,armstrong=0;

    while (n1!=0){
        n1=n1/10;
        digits++;
    }

    while(n2!=0){
        n3=(n2)%10;
        armstrong+=pow(n3,digits);
        n2=n2/10;
    }

    if(armstrong==n)
    printf("%d is an Armstrong Number",n);

    else
    printf("%d is not an Armstrong Number",n);


    
}