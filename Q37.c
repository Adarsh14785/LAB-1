#include <stdio.h>
int main() {
    int n;
    printf ("Enter the no till which AP is required: ");
    scanf ("%d", &n);

    for (int i=2; i<=n; i=i+2){
        printf ("%d ", i);
    }
    return 0;
}