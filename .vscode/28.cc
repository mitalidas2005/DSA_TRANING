#include <stdio.h>
#include <stdlib.h>

struct Student {
    int id;
};

int main() {
    struct Student *s;

    s = (struct Student*)malloc(sizeof(struct Student));

    scanf("%d", &s->id);

    printf("Student ID = %d", s->id);

    free(s);
    return 0;
}