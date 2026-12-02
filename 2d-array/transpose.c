//Transpose of a matrix
#include <stdio.h>
int main()
{
    int a[2][3],temp,c[3][2];
    printf("Enter array elements :\n");
    for(int i = 0; i<2 ; i++)
    {
        for(int j = 0; j<3; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for (int i = 0; i<2;i++)
    {
        for(int j = 0; j<3;j++)
        {
            if(i == j)
            {
                c[i][j] = a[i][j];
            }
            else
            {
                c[j][i] = a[i][j];
                /* If we change to c[i][j] = a[j][i], then this will be an issue because in
                   iteration c[0][2] {j of a = 0,1,2}, this iteration becomes out of bounds of c
                   array as c is defined c[3][2] {j of c = 0,1}.*/
            }
        }
    }
    for(int k = 0; k<3;k++)
    {
        for(int l = 0;l<2;l++)
        {
            printf("%d ",c[k][l]);
        }
        printf("\n");
    }    return 0;
}