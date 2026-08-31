#include <stdio.h>
#include <string.h>

struct student{
    int id;
    float marks;
    char name[50];
};

int main()
{
    int i, n;
    printf("Enter the number of students\n: ");
    scanf("%d", &n);
    struct student stud[n];
    for(i=0; i<n; i++)
    {
     
        printf("enter the ID of student %d\n:", i+1);
        scanf("%d",&stud[i].id);
        printf("enter the name of student%d\n:",i+1);
        scanf("%s",stud[i].name);
        printf("enter the marks of student %d\n:", i+1);
        scanf("%f",&stud[i].marks);
    }
    for(i=0; i<n; i++)
    {
        printf("Student %d\n: ID = %d\n, Name = %s\n, Marks = %.2f\n", i+1, stud[i].id, stud[i].name, stud[i].marks);
    }
    return 0;
}