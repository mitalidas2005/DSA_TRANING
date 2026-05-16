#include <stdio.h>
int main() {
    FILE *fp;
    fp = fopen("data.txt", "w");

    fprintf(fp, "Hello File");
    fclose(fp);

    printf("Data Stored Successfully");
    return 0;
}