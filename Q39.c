#include<stdio.h>
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);

    for(int i=1;i<n;i++){
        printf("(%d!/%d)+",i,i);
    }
    printf("(%d!/%d)",n,n);
    return 0;
}