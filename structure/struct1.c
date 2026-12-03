// struct is not a datatype. it means telling that now we will define our own datatype!
#include <stdio.h>
/* declare structure outside main function so that this blueprint or structure is
available for other functions aswell
-But the variable is declared locally in that function to use struc but for that 
specific variable*/
struct Student {
    int roll;
    char name[14];
    int marks;
    float percen;
};
// do not forget ';' after declaration!!!!
int main()
{
    struct Student s1; // declare local variable
    printf("Enter student name : ");
    scanf("%13s",s1.name);
    // do not use "&" in scanf for a array because compiler reads the name and converts it into a
    // pointer to its first element
    printf("Enter student roll no : ");
    scanf("%d",&s1.roll);
    printf("Enter student marks : ");
    scanf("%d",&s1.marks);
    s1.percen = s1.marks / 100.0 * 100;
    printf("the marks(%d) of student(%s) with roll no(%d) in percentage is = %.2f",s1.marks,s1.name,s1.roll,s1.percen);
    // do not use marks,name,roll,percen as these variables are undeclared, they are struct members and
    // must only be used using s1.marks. They are not standalone variables!
    return 0;
}

