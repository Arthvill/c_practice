#include <stdio.h>
int main()
{
    char name[] = "ORANGE";
    char vowels[] = "AEIOU";
    int i = 0,j =0, count =0;
    while (name[i] != '\0')
    {
        j = 0;
        while (vowels[j] != '\0')
        {
            if (name[i] == vowels[j])
            {
                count ++;
            }
            j++;
        }
        i++ ;
    }
    printf("%d",count);
    return 0;
}