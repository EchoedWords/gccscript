#include "vm.h"
static void execute(void) {
    vmpop();
}
static void (*ptr)(void) __attribute__((section("forth_words"), used)) = execute;
