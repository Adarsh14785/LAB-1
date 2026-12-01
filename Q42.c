#include <stdio.h>
int main (){
    int n,prime=1;
    printf ("Enter the number: ");
    scanf ("%d", &n);

    for (int i=2; i<=n/2;i++){
        if (n%i==0){
        prime=0;
        break;
    }}

    if (prime==0)
    printf("Composite Number");

    else 
    printf("Prime Number");
    
    return 0;
}
