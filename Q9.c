#include <stdio.h>
int main() {
    int hr, min, sec ;
    printf ("Enter the time in hours, minutes and seconds \n");
    scanf ("%d%d%d", &hr, &min, &sec);
    printf ("The time converted in seconds will be %d seconds", ((hr*60*60)+(min*60)+(sec)));
    return 0;
}