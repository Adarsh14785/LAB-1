#include <stdio.h>
int main() {
    int a,b,c, max;

    printf ("Enter the three nos: \n");
    scanf ("%d%d%d",&a,&b,&c);

        max = a;
    if (b> max)
        max=b;
    if (c>max)
        max=c;

    printf ("The maximum is:%d",max);
    return 0;
}