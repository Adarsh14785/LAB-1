#include<stdio.h>
int main(){
    int b ,e;
    long value=1;
    printf ("Enter base and exponent:\n ");
    scanf ("%d%d",&b,&e);

    for (int i=1; i<=e;i++) {
        value= b*value;
    }
    printf ("The value is %ld",value);
    return 0;
}