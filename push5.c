#include "vm.h"
static void execute(void) { vmpush(5); }
static void (*ptr)(void) __attribute__((section("forth_words"), used)) = execute;
