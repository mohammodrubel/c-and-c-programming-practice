
#include <stdio.h>
#include <string.h>

int main() {
    char x[100];
    char y[100];

    scanf("%s %s", x, y);

    int camp = strcmp(x, y);

    if(camp > 0) {
        printf("%s", y);
    }
    else {
        printf("%s", x);
    }

    return 0;
}
