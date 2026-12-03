#include <stdio.h>
#include <time.h>

int main()
{
    FILE *file;
    char subject[50];
    char note[200];
    float hours;
    char ch;

    file = fopen("study_log.txt", "a");

    if (file == NULL)
    {
        printf("Error! Could not open the file.\n");
        return 1;
    }

    printf("Enter today's subject name: ");
    fgets(subject, sizeof(subject), stdin);

    printf("Enter study duration (in hours): ");
    scanf("%f", &hours);

    getchar(); 

    printf("Enter a one-line note: ");
    fgets(note, sizeof(note), stdin);

    time_t currentTime;
    time(&currentTime);

    fprintf(file, "\n====================================\n");
    fprintf(file, "Study Log - %s", ctime(&currentTime));
    fprintf(file, "====================================\n");
    fprintf(file, "Subject: %s", subject);
    fprintf(file, "Duration: %.2f hours\n", hours);
    fprintf(file, "Note: %s", note);

    fclose(file);

    printf("\nStudy entry saved successfully!\n");

    file = fopen("study_log.txt", "r");

    if (file == NULL)
    {
        printf("Error! Could not read the file.\n");
        return 1;
    }

    printf("\n========== STUDY LOG HISTORY ==========\n");

    while ((ch = fgetc(file)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(file);

    return 0;
}
