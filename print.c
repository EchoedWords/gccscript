#include <stdio.h>
#include "vm.h"
static void execute(void) {
    printf("%d\n", vmpop());
}
static void (*ptr)(void) __attribute__((section("forth_words"), used)) = execute;
