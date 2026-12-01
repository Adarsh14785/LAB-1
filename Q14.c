#include<stdio.h>
int main(){
    char ch;
    printf ("Enter the character: ");
    scanf ("%c",&ch);

    if (ch>='A' && ch<= 'Z')
        printf ("Capital Letter");
    if (ch>='a' && ch<='z')
        printf ("Small Letter");
    if (ch>='0' && ch<='9')
        printf ("Digit");
    else
        printf ("Special Character");
    return 0;
}