#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    float total_marks;
};

int main() {
    FILE *fp;
    int n, i;
    struct Student s;

    fp = fopen("SVNITSTUDENT.JAVA", "w");

    printf("Enter the number of students (N): ");
    scanf("%d", &n);

    fprintf(fp, "Roll Number\tName\t\tTotal Marks\n");
    fprintf(fp, "-------------------------------------------\n");

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        
        printf("Roll Number: ");
        scanf("%d", &s.roll_no);
        
        printf("Name: ");
        scanf(" %[^\n]", s.name); 
        
        printf("Total Marks: ");
        scanf("%f", &s.total_marks);

        fprintf(fp, "%d\t\t %s\t %f\n", s.roll_no, s.name, s.total_marks);
    }

    fclose(fp);
    printf("\nDetails of %d students successfully saved to SVNITSTUDENT.JAVA!\n", n);

    return 0;
}

// A FILE CALLED “SVNITSTUDENT.JAVA” CONTAINS INFORMATION SUCH AS 
// STUDENT ROLL NUMBER,
// NAME AND TOTAL MARKS. WRITE A C PROGRAM TO CREATE A FILE TO STORE DETAILS OF N STUDENTS.