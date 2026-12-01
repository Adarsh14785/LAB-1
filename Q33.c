#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of entries: ");
    scanf("%d",&n);

    float arr[n];
    printf("Enter the value of entries:\n");

    for(int i=0;i<n;i++){
        scanf("%f",&arr[i]);
    }

    printf("List of Entries: \n");
    for (int i=0;i<n;i++)
    printf("%.2f ", arr[i]);

    float max=arr[0],min=arr[0];

    for (int i=0;i<n;i++){
        if(max<arr[i])
        max=arr[i];

        if (min>arr[i])
        min=arr[i];
    }

    printf("\nThe maximum and minimum values among the following entries is %.2f and %.2f",max,min);


}
