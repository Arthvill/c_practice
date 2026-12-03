#include <stdio.h>
struct date{
    int day;
    char month;
    int year;
}
struct patient{
    int id;
    char name[50];
    int age;
    struct date hos_date;
}
int main()
{
    struct patient p1;
    printf("Enter patient name : ");
    scanf("%49s",p1.name);
    printf("Enter patient id : ");
    scanf("%d",&p1.id);
    printf("Enter patient age : ");
    scanf("%d",&p1.age);
    printf("Enter patient admission date(dd month_name yyyy) : ");
    scanf("%d %s %d",&p1.hos_date.day,p1.hos_date.month,&p1.hos_date.year);
    printf("Enter patient admission date(dd month_name yyyy) : ");
    scanf("%d %s %d",&p1.hos_date.day,p1.hos_date.month,&p1.hos_date.year);
    // Making an array for date is a better approach or we can use function aswell!
    printf("Patient details :\nName = %s\nAge = %d\nPatient ID = %d\nAdmission date = %d %s,%d\nDischarge date = %d %s,%d")
}