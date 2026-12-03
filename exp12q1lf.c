#include <stdio.h>

struct Date {
    int day, month, year;
};

struct Student {
    int roll;
    char name[25];
    float cgpa;
    struct Date dob;
};

struct PadA { char c1; int x; char c2; };
struct PadB { int x; char c1; char c2; };

int main(void) {
    struct Student s1 = {101, "Aarav Sharma", 9.15f, {14, 8, 2006}};
    struct Student s2;

    s2 = s1;
    s2.roll = 102;

    printf("Student 1: Roll=%d, Name=%s, CGPA=%.2f, DOB=%02d-%02d-%d\n",
           s1.roll, s1.name, s1.cgpa, s1.dob.day, s1.dob.month, s1.dob.year);
    printf("Student 2: Roll=%d, Name=%s (Copied from s1)\n\n", s2.roll, s2.name);

    printf("Size of struct PadA (char, int, char): %zu bytes\n", sizeof(struct PadA));
    printf("Size of struct PadB (int, char, char): %zu bytes\n", sizeof(struct PadB));
    return 0;
}
