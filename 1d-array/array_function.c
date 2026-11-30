// use a function to print the array elements
#include <stdio.h>
void displayArray(int a[],int n)
{
    for(int j = 0;j<n;j++)
    {
        printf("%d ",a[j]);
    }
}
int main()
{
    int a[100],size;
    printf("Enter the array size : ");
    scanf("%d",&size);
    printf("Enter the elements : ");
    for(int i = 0; i<size;i++)
    {
         scanf("%d",&a[i]);
    }
    displayArray(a,5);
    return 0;
}