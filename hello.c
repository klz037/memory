#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

#define HEAP_CAP 64

char heap1[HEAP_CAP]; //on the local stack
uintptr_t heap[HEAP_CAP / sizeof(void*)]; //static array
static_assert(HEAP_CAP % sizeof(void*) == 0, 
                "HEAP_CAP must be a multiple of sizeof(uintptr_t)");

typedef struct {
    char xs[2];
    void *ptr;

} Pad;

int main(){
    //pad_t p = malloc(sizeof(pad_t));

    //printf("sizeof(char)== %zu\n", sizeof(char));
    //printf("sizeof(void*)== %zu\n", sizeof(void*));
    printf("sizeof(Pad)== %zu\n", sizeof(Pad));

    Pad *p = (Pad*)heap;

    for (size_t i=0; i<sizeof(p->xs); ++i){
        p->xs[i] = i+1;
    }
    p->ptr = p;
    printf("%p\n", p->ptr);
    
    printf("%p\n", (void*)heap[0]);
    printf("%p\n", (void*)heap[1]);
    return 0;
}