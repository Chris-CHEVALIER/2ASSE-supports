#include <stdio.h>

int main(void)
{
    int pin;

    printf("Code PIN : ");
    if (scanf("%d", &pin) != 1)
        return 1;
    if (pin == 4242) {
        puts("Accès autorisé");
        return 0;
    }
    puts("Accès refusé");
    return 1;
}
