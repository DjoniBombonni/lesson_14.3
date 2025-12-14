#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <math.h>

int main() {
    char *strtmp = "Hello World";
    char str2[11];
    for (int i = 0; i < 11; i++) {
        printf("%s ", str2);
    }
    printf("\n%s\n", strtmp);
    size_t l = strlen(strtmp);
    printf("%ld\n", l);
    strcpy(str2, strtmp);
    printf("%s\n", str2);
}