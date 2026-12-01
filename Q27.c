#include<stdio.h>
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);

    int count=0;

    for (int i=2;i<n/2;i++){
        if (n%i==0){
            count++;
            break;
        }
    }

    if (count==0)
    printf("%d is a Prime Number",n);

    else
    printf("%d is not a Prime Number",n);

    return 0;
}