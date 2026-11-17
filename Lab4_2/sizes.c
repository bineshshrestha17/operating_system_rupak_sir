#include <stdio.h>

int main() {
    printf("char:    %zu bytes\n", sizeof(char));
    printf("short:   %zu bytes\n", sizeof(short));
    printf("int:     %zu bytes\n", sizeof(int));
    printf("long:    %zu bytes\n", sizeof(long));
    printf("float:   %zu bytes\n", sizeof(float));
    printf("double:  %zu bytes\n", sizeof(double));
    printf("pointer: %zu bytes\n", sizeof(int*));
    return 0;
}
