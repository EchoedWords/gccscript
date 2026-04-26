#include "vm.h"
static void execute(void) {
    int b = vmpop();
    int a = vmpop();
    vmpush(b);
    vmpush(a);
}
static void (*ptr)(void) __attribute__((section("forth_words"), used)) = execute;
