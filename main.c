#include <stdio.h>

void greet(const char *name) {
    printf("Hello, %s! Welcome!\n", name);
}

int main() {
    greet("Norber");
    return 0;
}