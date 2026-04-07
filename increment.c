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
    for(int i=0;i<n;i++)
    {
        if(i%2!=0)
        {
            arr[i]=2*arr[i];
        }
        else
        {
            arr[i]+=10;
        }
    }
    printf("The new array is: ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}