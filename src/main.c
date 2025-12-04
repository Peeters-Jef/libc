#include <stdio.h>
#include "base.h"

int main() {
    printf("Hello World\n!");
    printf("cl = %d\n", COMPILER_GCC);
    printf("cl = %d\n", COMPILER_CL);
    printf("cl = %d\n", COMPILER_CLANG);

    return 1;
}
