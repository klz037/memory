#include <stdio.h>
#include <stdlib.h>

#define HEAP_CAP 64

char heap[HEAP_CAP]; //on the local stack

typedef struct {
    char a;
    void *ptr;
} Pad;

int main(){
    //pad_t p = malloc(sizeof(pad_t));

    printf("sizeof(char)== %zu\n", sizeof(char));
    printf("sizeof(void*)== %zu\n", sizeof(void*));
    printf("sizeof(Pad)== %zu\n", sizeof(Pad));
    return 0;
}