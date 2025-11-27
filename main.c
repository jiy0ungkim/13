#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student{
       int     ID;
       char    name[20];
       double  grade;
};

int main(int argc, char *argv[])
{
    struct student stud = {10, "noonsong", 4.3};
    
    stud.ID = 22;
    strcpy(stud.name, "Noonsong");
    stud.grade = 2.0;
    
    printf("ID: %i, Name: %s, Grade: %lf\n", 
                stud.ID, stud.name, stud.grade);
  
    system("PAUSE");	
    return 0;
}
