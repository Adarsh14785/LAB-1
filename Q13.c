#include <stdio.h>
int main() {
    int a;
    printf ("Enter the desired no: ");
    scanf ("%d", &a);
    if (a%2==0){
        printf ("The no is an even no");
    }
    else {
        printf ("The no is a odd no");
    }
    return 0;
}