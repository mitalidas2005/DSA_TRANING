#include <stdio.h>
struct Patient {
    int id;
    char name[20];
};

int main() {
    struct Patient p[2];

    for(int i=0;i<2;i++) {
        scanf("%d %s", &p[i].id, p[i].name);
    }

    for(int i=0;i<2;i++) {
        printf("%d %s\n", p[i].id, p[i].name);
    }

    return 0;
}