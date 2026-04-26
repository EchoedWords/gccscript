#include <stdio.h>
#include <stdlib.h>
#include "vm.h"

#define STACK_MAX 256
static int stack[STACK_MAX];
static int sp = 0;

void vmpush(int v) {
    if (sp >= STACK_MAX) {
        fprintf(stderr, "Stack overflow\n");
        exit(1);
    }
    stack[sp++] = v;
}

int vmpop(void) {
    if (sp <= 0) {
        fprintf(stderr, "Stack underflow\n");
        exit(1);
    }
    return stack[--sp];
}

extern void (*__start_forth_words[])(void);
extern void (*__stop_forth_words[])(void);

int main(void) {
    void (**word)(void) = __start_forth_words;
    while (word < __stop_forth_words) {
        if (*word) {
            (*word)();
        }
        word++;
    }
    return 0;
}
