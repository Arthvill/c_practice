#include <stdio.h>
int calc_sum(int a[],int n)
{
    int larg = a[0];
    for(int j = 0;j<n;j++)
    {
        if(a[j] > larg)
        // do not initialize to 0. What if all numbers are negative, then large will remain 0 !!
        {
            larg = a[j];
        }
    }
    return larg;
}
int main()
{
    int a[100],size,large;
    printf("Enter the array size : ");
    scanf("%d",&size);
    printf("Enter the elements : ");
    for(int i = 0; i<size;i++)
    {
         scanf("%d",&a[i]);
    }
    large = calc_sum(a,5);
    printf("The largest elements is : %d",large);
    return 0;
}