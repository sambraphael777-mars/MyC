#include <stdlib.h>
#include <stdio.h>

int main()
{
    int jour;
    int mois;
    int an;

    printf("Entrer une date (jj/mm/aaaa)\n");
    scanf("%d/%d/%d", &jour, &mois, &an);

    int njours = (an - 1) * 365;

    if (an < 1582)
    {
        njours += ((an - 1) / 4);
        njours -= ((an - 1) / 100);
        njours += ((an - 1) / 400);
        njours += 2;
    }
    else
        njours += ((an - 1) / 4);
    njours += (mois - 1) * 31;

    switch (mois)
    {
    case 12:
        --njours;
    case 11:
    case 10:
        --njours;
    case 9:
    case 8:
    case 7:
        --njours;
    case 6:
    case 5:
        --njours;
    case 4:
    case 3:
        if (an > 1582)
        {
            if (an % 4 == 0 && (an % 100 != 0 || an % 400 == 0))
                njours -= 3;
            else
                njours -= 2;
        }
        else
        {
            if (an % 4 == 0)
                njours -= 2;
            else
                njours -= 3;
        }
        break;
    }

    njours += (jour - 1);

    switch (njours % 7)
    {
    case 0:
        printf("C'est un Samedi\n");
        break;

    case 1:
        printf("C'est un Dimanche\n");
        break;

    case 2:
        printf("C'est un Lundi\n");
        break;
    case 3:
        printf("C'est un Mardi\n");
        break;

    case 4:
        printf("C'est un Mercredi\n");
        break;

    case 5:
        printf("C'est un Jeudi\n");
        break;

    case 6:
        printf("C'est un Vendredi");
        break;
    }

    return 0;
}