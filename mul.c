#include "vm.h"
static void execute(void) {
    int b = vmpop();
    int a = vmpop();
    vmpush(a * b);
}
static void (*ptr)(void) __attribute__((section("forth_words"), used)) = execute;
