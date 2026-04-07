#include <stdio.h>
int main(){
    int n;
    printf("Enter the number of students: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the marks of students: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]<35)
        printf("%d ",i);
    }
}