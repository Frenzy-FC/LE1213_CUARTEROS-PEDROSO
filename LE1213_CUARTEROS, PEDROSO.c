#include <stdio.h>
#include <string.h>

int main() {
    FILE *file;
    int i = 0;
    int number = 0;
    int age = 0;
    int stdNum = 0;
    char name[50] = "";
    char course[50] = "";
    char fetch[200] = "";

    file = fopen("student_records.txt", "w");

    if (file == NULL) {
        printf("student_record.txt not found!");
        return 1;
    }

    printf("Writing Student Database:");
    printf("\nHow many students you want to record? ");
    scanf("%d", &number);
    getchar();
    
    fprintf(file, "%d\n", number);

    for (i = 0; i < number; i++) {
        printf("\nStudent %d \n", i + 1);

        printf("Enter Name: ");
        fgets(name, sizeof(name), stdin);

        printf("Enter Age: ");
        scanf("%d", &age);
        getchar();

        printf("Enter Course: ");
        fgets(course, sizeof(course), stdin);

        fprintf(file,
                "Student %d\n"
                "Name: %s"
                "Age: %d\n"
                "Course: %s"
                "-----------------------\n\n",
                i + 1, name, age, course);
    }

    printf("\nStudent database successfully saved to file\n");
    
    fclose(file);

    
    file = fopen("student_records.txt", "r");

    if (file == NULL) {
        printf("student_records.txt not found!");
        return 1;
    }

    printf("\nReading Student Database:\n\n");

    fscanf(file, "%d\n", &number);

    for (i = 0; i < number; i++) {
        fscanf(file,
               "Student %d\n"
               "Name: %[^\n]\n"
               "Age: %d\n"
               "Course: %[^\n]\n"
               "-----------------------\n\n",
               &stdNum, name, &age, course);

        printf("Student %d\n", stdNum);
        printf("Name: %s\n", name);
        printf("Age: %d\n", age);
        printf("Course: %s\n\n", course);
    }

    fclose(file);

    return 0;
}
    