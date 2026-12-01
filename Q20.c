#include <stdio.h>
int main (){
    char ch;
    printf ("Enter the operator '+', '-', '*', or '/' \n" );
    scanf ("%c", &ch);

    float a ;
    float b;
    printf ("Enter the the values of two nos: \n");
    scanf ("%f%f",&a,&b);

    double result;
    switch (ch) {
        case '+' :
        result = a+b;
        break;

        case '-' :
        result = a-b;
        break;

        case '*' :
        result = a*b;
        break;

        case '/' :
        result = a/b;
        break;

    }

    printf ("%lf", result);

    return 0;
}