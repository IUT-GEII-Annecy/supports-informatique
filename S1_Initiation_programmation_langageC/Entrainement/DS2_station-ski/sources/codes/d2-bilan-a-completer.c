#include <stdio.h>
#include <cs50.h>

#define NB_REMONTEES  12
#define SEUIL_ATTENTE 15
#define MAX_FILE      60

float moyenne(int t[], int n);
int derniere_saturee(float t[], int n, float seuil);
int plafonner(int t[], int n, int max);

int main(void)
{
    float attente[NB_REMONTEES];
    int skieurs[NB_REMONTEES] = {35, 48, 20, 15, 41, 72, 64, 8, 60, 90, 25, 30};

    (*\trouBloc[{for (int i = 0; i < NB\_REMONTEES; i++)\\\{\\\ \ \ \ attente[i] = get\_float("Attente (min) : ");\\\}}]{12cm}{6.5em}*)

    int nb = (*\trou[{plafonner(skieurs, NB\_REMONTEES, MAX\_FILE)}]{8.5cm}*);
    int derniere = (*\trou[{derniere\_saturee(attente, NB\_REMONTEES, SEUIL\_ATTENTE)}]{9.6cm}*);
    float moy = moyenne(skieurs, NB_REMONTEES);

    printf("%d files corrigees\n", nb);
    printf("Moyenne : (*\trou[\%.1f]{1.8cm}*) skieurs par file\n", moy);
    if ((*\trou[derniere == -1]{3.5cm}*))
    {
        printf("Aucune remontee saturee\n");
    }
    else
    {
        printf("Derniere remontee saturee : %d\n", derniere);
    }
    return 0;
}
