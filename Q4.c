#include <stdio.h>
int main() {
    float C;
    printf ("Enter temperature in celsius scale \n");
    scanf   ("%f",&C );
    printf ("The temperature converted into farenheit scale will be %f ",((9*C)/5)+32);
    return 0;
}