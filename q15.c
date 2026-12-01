#include <stdio.h>
int main()
{
    int a[3][3],smal = 0,fix = 0,large = 0;
    printf("Enter the elements : ");
    for(int i =0;i<3;i++)
    {
        for(int j = 0; j< 3;j++)
        {
            scanf("%d",a[i][j]);
        }
    }
    for(int i = 0;i<3;i++)
    {
        a[i][0] = smal;
        for(int j = 0;j<3;j++)
        {
            if(a[i][j] < smal)
            {
                smal = a[i][j];
                fix = j;
            }
        }
        if(a[i][fix] > smal )
        {
            large = a[i][fix];
        }
    }
}