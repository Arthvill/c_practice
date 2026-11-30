// Find the sum of array elements using function and return the value to main and print it
#include <stdio.h>
int calc_sum(int a[],int n)
{
    int summ = 0;
    for(int j = 0;j<n;j++)
    {
        summ += a[j];
    }
    return summ;
}
int main()
{
    int a[100],size,su;
    printf("Enter the array size : ");
    scanf("%d",&size);
    printf("Enter the elements : ");
    for(int i = 0; i<size;i++)
    {
         scanf("%d",&a[i]);
    }
    su = calc_sum(a,5);
    printf("The sum of the elements is : %d",su);
    return 0;
}