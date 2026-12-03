#include <stdio.h>

int main(void) {
    FILE *fp = fopen("demo.txt", "w+");
    fputs("ABCDEFGHIJ", fp);

    long pos1 = ftell(fp);

    fseek(fp, 4L, SEEK_SET);
    char ch1 = fgetc(fp);

    fseek(fp, 2L, SEEK_CUR);
    char ch2 = fgetc(fp);

    fseek(fp, -2L, SEEK_END);
    char ch3 = fgetc(fp);

    printf("pos1 = %ld\n", pos1);
    printf("ch1 = %c, ch2 = %c, ch3 = %c\n", ch1, ch2, ch3);
    fclose(fp);
    return 0;
}
