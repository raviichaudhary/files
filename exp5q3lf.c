#include <stdio.h>

int main() {
    int mathMarks, physicsMarks, totalMarks;

    printf("Enter marks obtained in Mathematics: ");
    scanf("%d", &mathMarks);
    
    printf("Enter marks obtained in Physics: ");
    scanf("%d", &physicsMarks);

    totalMarks = mathMarks + physicsMarks;
    
    printf("Total Aggregate: %d\n", totalMarks);

    if (mathMarks >= 50 && physicsMarks >= 50 && totalMarks >= 120) {
        printf("Status: Congratulations! You are eligible for admission.\n");
    } else {
        printf("Status: Sorry, you do not meet the eligibility criteria.\n");
    }

    return 0;
}
