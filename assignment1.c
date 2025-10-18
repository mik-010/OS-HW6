#include <stdio.h>

int main() {
    int i;
    char c;
    double d;
    short s;

    printf("Sizes:\n");
    printf("int: %zu bytes\n", sizeof(i));
    printf("char: %zu bytes\n", sizeof(c));
    printf("double: %zu bytes\n", sizeof(d));
    printf("short: %zu bytes\n", sizeof(s));

    printf("\nAddresses:\n");
    printf("&i = %p\n", (void*)&i);
    printf("&c = %p\n", (void*)&c);
    printf("&d = %p\n", (void*)&d);
    printf("&s = %p\n", (void*)&s);

    return 0;
}

