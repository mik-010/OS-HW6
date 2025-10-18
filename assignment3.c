#include <stdio.h>

struct NormalStruct {
    char a;
    int b;
    double c;
};

#pragma pack(1)
struct PackedStruct {
    char a;
    int b;
    double c;
};
#pragma pack()  

int main() {
    struct NormalStruct n;
    struct PackedStruct p;

    printf("Normal struct size: %zu bytes\n", sizeof(n));
    printf("&a = %p, &b = %p, &c = %p\n", (void*)&n.a, (void*)&n.b, (void*)&n.c);

    printf("\nPacked struct size (pack=1): %zu bytes\n", sizeof(p));
    printf("&a = %p, &b = %p, &c = %p\n", (void*)&p.a, (void*)&p.b, (void*)&p.c);

    return 0;
}

