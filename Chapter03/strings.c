#include <stdio.h>

void printName(const char *name) {
    printf("Name: %s\n", name);
}

int main() {
    printName("Mark");
    return 0;
}