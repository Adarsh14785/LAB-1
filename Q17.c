#include <stdio.h>
int main () {
    int a, b, c ;
    printf ("Enter the first no: ");
    scanf ("%d", &a);
    printf ("Enter the second no: ");
    scanf ("%d", &b);
    printf ("Enter the third no: ");
    scanf ("%d", &c);

    if (a>b && a>c){
        printf ("The largest no is %d", a);
    }

    if (a<b && b>c){
        printf ("The largest no is %d", b);
    }

    if (c>a && b<c){
        printf ("The largest no is %d", c);
    }
    return 0;
}