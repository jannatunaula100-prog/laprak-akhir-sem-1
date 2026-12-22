#include <stdio.h>

int main() {
    char Name[100];
    char Student_ID_Number[30];
    char Parallel_Class[30];
    char Place_Date_Of_Birth[100];
    char Address[100];
    char Hobby[100];
    char Number_Phone[30];

    printf("Name                   : ");
    scanf(" %[^\n]", Name);

    printf("Student ID Number      : ");
    scanf(" %[^\n]", Student_ID_Number);

    printf("Parallel Class         : ");
    scanf(" %[^\n]", Parallel_Class);

    printf("Place/Date Of Birth    : ");
    scanf(" %[^\n]", Place_Date_Of_Birth);

    printf("Address                : ");
    scanf(" %[^\n]", Address);

    printf("Hobby                  : ");
    scanf(" %[^\n]", Hobby);

    printf("Number Phone           : ");
    scanf(" %[^\n]", Number_Phone);

    printf("\nName                 : %s\n", Name);
    printf("Student ID Number      : %s\n", Student_ID_Number);
    printf("Parallel Class         : %s\n", Parallel_Class);
    printf("Place/Date Of Birth    : %s\n", Place_Date_Of_Birth);
    printf("Address                : %s\n", Address);
    printf("Hobby                  : %s\n", Hobby);
    printf("Number Phone           : %s\n", Number_Phone);

    return 0;
}