#include <stdio.h>
struct stud{
    int roll;
    char name[7];
};
void display(char n[7],int r)
{
printf("The name of student is : %s",n);
printf("\nThe roll number of this student is : %d",r);
}
int main()
{
    struct stud s1 = {342,"ABCDEFG"};
    display(s1.name,s1.roll);
    return 0;
}