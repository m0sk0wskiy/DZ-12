#include <locale.h>
#include <stdio.h>
#include <stddef.h>

int main() {
    setlocale(LC_ALL, "RUS");

    char a[2];
    short int b[2];
    unsigned short int c[2];
    int d[2];
    unsigned char e[2];
    wchar_t f[2];
    long long int g[2];
    size_t h[2];
    float i[2];
    double j[2];
    signed int k[2];

    printf("Ðàçìåð îñíîâíûõ òèïîâ äàííûõ:\n\n");

    printf("1. char: %td áàéò\n",
        (char*)&a[1] - (char*)&a[0]);

    printf("2. short int: %td áàéò\n",
        (char*)&b[1] - (char*)&b[0]);

    printf("3. unsigned short int: %td áàéò\n",
        (char*)&c[1] - (char*)&c[0]);

    printf("4. int: %td áàéò\n",
        (char*)&d[1] - (char*)&d[0]);

    printf("5. unsigned char: %td áàéò\n",
        (char*)&e[1] - (char*)&e[0]);

    printf("6. wchar_t: %td áàéò\n",
        (char*)&f[1] - (char*)&f[0]);

    printf("7. long long int: %td áàéò\n",
        (char*)&g[1] - (char*)&g[0]);

    printf("8. size_t: %td áàéò\n",
        (char*)&h[1] - (char*)&h[0]);

    printf("9. float: %td áàéò\n",
        (char*)&i[1] - (char*)&i[0]);

    printf("10. double: %td áàéò\n",
        (char*)&j[1] - (char*)&j[0]);

    printf("11. signed int: %td áàéò\n",
        (char*)&k[1] - (char*)&k[0]);

    return 0;
}
