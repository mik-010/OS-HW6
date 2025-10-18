#include <stdio.h>

struct Example2 {
    double c;
    int b;
    char a;
};

int main() {
    struct Example2 ex2;

    printf("Size of Example2: %zu bytes\n", sizeof(ex2));
    printf("Addresses:\n");
    printf("&c = %p\n", (void*)&ex2.c);
    printf("&b = %p\n", (void*)&ex2.b);
    printf("&a = %p\n", (void*)&ex2.a);

    return 0;
}

