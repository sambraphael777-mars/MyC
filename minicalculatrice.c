#include <stdio.h>
#include <stdlib.h>

int main() {
    int a;
    int b;
    printf("Bonjour !\n");

    printf("Veuillez saisir le premier nombre : ");
    scanf("%d", &a);
    printf("Veuillez saisir le deuxième nombre : ");
    scanf("%d", &b);

    printf("Calculs :\n");
    printf("\t%d + %d = %d\n", a, b, a + b);
    printf("\t%d - %d = %d\n", a, b, a - b);
    printf("\t%d * %d = %d\n", a, b, a * b);
    printf("\t%d / %d = %.3f\n", a, b, a / (double)b);
    printf("Au revoir !\n");
    return 0;
}  