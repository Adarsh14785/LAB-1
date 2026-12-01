#include <stdio.h>
int main () {
    int s;
    printf ("Enter the time in seconds: \n");
    scanf ("%d",&s);
    int day, hr, min,sec ;
    day= s/(60*60*24);
    hr= (s %  (day *60*60*24 ))/(60*60);
    min= (s % ((hr*60*60)+(day *60*60*24)))/60;
    sec = (s-(hr*60*60)-(min*60)-(day *60*60*24));
  printf ("The time is %d days  %d hrs , %d mins and %d seconds", day,hr,min, sec);
    return 0;
}