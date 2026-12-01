#include<stdio.h>
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    int t1=0,t2=1,next_term;

    printf("Fibonnaci Series: \n");
    for(int i=1;i<=n;i++){
        printf("%d ",t1);
        next_term=t1+t2;
        t1=t2;
        t2=next_term;
    }
    return 0;
}