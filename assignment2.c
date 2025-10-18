#include <stdio.h>

struct Example1 {
    char a;
    int b;
    double c;
};

int main() {
    struct Example1 ex1;

    printf("Size of Example1: %zu bytes\n", sizeof(ex1));
    printf("Addresses:\n");
    printf("&a = %p\n", (void*)&ex1.a);
    printf("&b = %p\n", (void*)&ex1.b);
    printf("&c = %p\n", (void*)&ex1.c);

    return 0;
}

