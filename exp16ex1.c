#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fp;

    fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }
    fprintf(fp, "%d %s %.2f\n", 101, "Aarav", 88.50);
    fprintf(fp, "%d %s %.2f\n", 102, "Bhavna", 92.00);
    fclose(fp);
    printf("Successfully wrote student records to 'students.txt'\n\n");

    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }
    int roll;
    char name[30];
    float marks;

    printf("Reading records from 'students.txt':\n");
    while (fscanf(fp, "%d %s %f", &roll, name, &marks) == 3) {
        printf("Roll: %d | Name: %-10s | Marks: %.2f\n", roll, name, marks);
    }
    fclose(fp);
    return 0;
}
