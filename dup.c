#include "vm.h"
static void execute(void) {
    int a = vmpop();
    vmpush(a);
    vmpush(a);
}
static void (*ptr)(void) __attribute__((section("forth_words"), used)) = execute;
