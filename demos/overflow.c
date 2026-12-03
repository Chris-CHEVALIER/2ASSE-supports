#include <stdio.h>

void greet(void)
{
    char name[16];

    printf("Votre prénom : ");
    scanf("%s", name);          /* DANGEREUX : aucune limite de taille */
    printf("Bonjour, %s !\n", name);
}

int main(void)
{
    greet();
    return 0;
}
