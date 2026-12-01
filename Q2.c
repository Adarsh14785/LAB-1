#include <stdio.h>
int main() {
    float phy,chem,mat,eng,pe;
    printf ("Enter the marks obtained by student in physics, chemistry, maths, english & physical education\n");
    scanf ("%f%f%f%f%f",&phy,&chem,&mat,&eng,&pe );
    printf ("The total marks scored by student out of 500 is %f \n", (phy+chem+mat+eng+pe));
    printf ("The percentage of marks scored by student is %f ", (phy+chem+mat+eng+pe)/5);
    return 0;
}