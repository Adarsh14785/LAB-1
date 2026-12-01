#include <stdio.h>
int main (){
    int num,store=0;
    printf ("Enter the number: ");
    scanf ("%d",&num);
    int x=num;

    while(num>0){
        store+= num % 10;
        num=num /10;
        store = store *10;
    }
    

    if(store/10==x) 
    printf("Palindrome Number");

    else
    printf ("Not Pallindrome");
    return 0;
}