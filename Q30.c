#include <stdio.h>
int main (){
    int num,store=0;
    printf ("Enter the number: ");
    scanf ("%d",&num);
    

    while(num>0){
        store+= num % 10;
        num=num /10;
        store = store *10;
    }
    printf ("%d",store/10);

    
    return 0;
}