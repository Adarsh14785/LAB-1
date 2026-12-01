#include <stdio.h>
int main() {
    float s1,s2,s3,s4,s5,sum;
    printf ("Enter the marks in Subject 1: ");
    scanf ("%f", &s1);
    printf ("Enter the marks in Subject 2: ");
    scanf ("%f", &s2);
    printf ("Enter the marks in Subject 3: ");
    scanf ("%f", &s3);
    printf ("Enter the marks in Subject 4: ");
    scanf ("%f", &s4);
    printf ("Enter the marks in Subject 5: ");
    scanf ("%f", &s5);
    sum= s1+s2+s3+s4+s5;

    if ((sum/5)>=65 && (sum/5)<=100){
        printf ("The candidate has secured A division");
    }
    if ((sum/5)>=45 && (sum/5)<65) {
        printf ("The candidate has secured B division");
    }
    
    if ((sum/5)<45 ) {
        printf ("The candidate has secured C division");
    }
    
    return 0;
}