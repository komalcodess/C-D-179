#include <stdio.h>
int main(){
    int n;
    printf("Enter the size of an array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter all the elements: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int sume=0,sumO=0;
    for(int i=0;i<n;i++)
    {
        if(i%2==0)
        sume+=arr[i];
    }
     for(int i=0;i<n;i++)
    {
        if(i%2!=0)
        sumO+=arr[i];
    }
    printf("The difference is : %d",sumO-sume);
}