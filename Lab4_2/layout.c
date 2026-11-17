#include <stdio.h>
#include <stdlib.h>

int global_var = 100;
static int static_var = 200;
int bss_var;

int main() {
    int local_var = 300;
    static int local_static = 400;
    int *heap_var = (int*)malloc(sizeof(int));
    *heap_var = 500;

    printf("global_var:   %p\n", (void*)&global_var);
    printf("static_var:   %p\n", (void*)&static_var);
    printf("bss_var:      %p\n", (void*)&bss_var);
    printf("local_var:    %p\n", (void*)&local_var);
    printf("local_static: %p\n", (void*)&local_static);
    printf("heap_var ptr: %p\n", (void*)&heap_var);
    printf("*heap_var:    %p\n", (void*)heap_var);
    printf("main (text):  %p\n", (void*)main);

    free(heap_var);
    return 0;
}
