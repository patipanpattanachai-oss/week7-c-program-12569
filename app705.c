#include <stdio.h>
int main()
{
    int a = 25, b = 5, c = 10;
    printf("a + b = %d\n", a + b);  // 30
    printf("a - b = %d\n", a - b);  // 20
    printf("a * b = %d\n", a * b);  // 125
    printf("a / b = %d\n", a / b);  // 5
    printf("a %% b = %d\n", a % b); // 0
    printf("+a = %d\n", +a);        // 25
    printf("-a = %d\n", -a);        // -25
    printf("a++ = %d\n", a++);      // 25 = a + 1; 25 + 1 = 26
    printf("a-- = %d\n", a--);      // 26 = a - 1; 26 - 1 = 25
    printf("++c = %d\n", ++c);      // 11 = c + 1; 10 + 1 = 11
    printf("--c = %d\n", --c);      // 11 = c - 1; 11 - 1 = 10
    return 0;
}