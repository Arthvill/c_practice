#include <stdio.h>
int main()
{
    int r1,c1,c2,r2,a[10][10],b[10][10];
    printf("Enter the no of rows and columns for matrix A : ");
    scanf("%d %d",&r1,&c1);
    printf("\nEnter the no of rows and columns for matrix B : ");
    scanf("%d %d",&r2,&c2);
    printf("Enter elements of A :" );
    for(int i = 0; i< r1;i++)
    {
        for(int j = 0; j< c1;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
}