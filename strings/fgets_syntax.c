#include <stdio.h>
int main()
{
    char name[40];
    printf("Enter your name! : ");
    fgets(name,sizeof(name),stdin);
    puts(name);
    puts(name);
    /*This prints Abc and then skips a line and prints it again*/
    return 0;
}