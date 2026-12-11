/* Calcul de toutes les valeurs attendues du sujet d'entraînement (station de ski).
   gcc -Wall -Wextra -std=c99 controle.c -o controle && ./controle */
#include <stdio.h>

#define NB 12
#define SEUIL 15
#define MAX_FILE 60

int main(void)
{
    float attente[NB] = {4.5, 12.0, 7.0, 3.5, 9.5, 18.5, 16.0, 2.0, 20.5, 15.0, 6.0, 8.5};
    int skieurs[NB] = {35, 48, 20, 15, 41, 72, 64, 8, 60, 90, 25, 30};

    /* A2 */
    int i = 4;
    printf("A2 : %.1f | %d | %.1f | %d | %.1f\n", attente[0], skieurs[3],
           attente[NB - 1], skieurs[i + 1] - skieurs[i], attente[2 * i]);
    /* A3 */
    i = 3;
    printf("A3 : NB-1-i (i=3) -> %d ; ", NB - 1 - i);
    i = 7;
    printf("i/2 (i=7) -> %d ; i%%5 (i=7) -> %d\n", i / 2, i % 5);

    /* B1 : moyenne brute */
    float s = 0;
    for (int k = 0; k < NB; k++) s = s + skieurs[k];
    printf("B1 : somme %.0f, moyenne %.2f\n", s, s / NB);

    /* B2 : trace */
    i = 0;
    int total = 0;
    printf("B2 :");
    while (i < NB && attente[i] <= SEUIL)
    {
        total = total + skieurs[i];
        i = i + 1;
        printf(" (i=%d,total=%d)", i, total);
    }
    printf(" -> %d remontees, %d skieurs\n", i, total);

    /* B3 : pannes */
    float attP[NB] = {4.5, 12.0, 7.0, -1.0, 9.5, 18.5, 16.0, 2.0, 20.5, 15.0, -1.0, 8.5};
    int skiP[NB] = {35, 48, 20, 15, 41, 72, 64, -5, 60, 90, -5, 30};
    int pannes = 0;
    for (int k = 0; k < NB; k++)
        if (attP[k] < 0 || skiP[k] < 0) pannes++;
    printf("B3 : %d pannes\n", pannes);

    /* B4 : minimum, version buggée puis corrigée */
    float min = 0;
    int imin = 0;
    for (int k = 1; k < NB; k++)
        if (attente[k] < min) { min = attente[k]; imin = k; }
    printf("B4 bug : %d (%.1f min)\n", imin, min);
    min = attente[0];
    imin = 0;
    for (int k = 1; k < NB; k++)
        if (attente[k] < min) { min = attente[k]; imin = k; }
    printf("B4 ok : %d (%.1f min)\n", imin, min);

    /* C1 d5 et C2 */
    int nb = 0, nb6 = 0, der = -1, derLarge = -1, prem = -1;
    for (int k = 0; k < NB; k++)
    {
        if (attente[k] > SEUIL) { nb++; der = k; if (prem == -1) prem = k; if (k < 6) nb6++; }
        if (attente[k] >= SEUIL) derLarge = k;
    }
    printf("C1 : nb_saturees total %d, sur 6 cases %d\n", nb, nb6);
    printf("C2 : derniere %d (avec >= : %d, premiere : %d)\n", der, derLarge, prem);

    /* C3 et D2 : plafonner puis moyenne */
    int corr = 0, corrLarge = 0;
    for (int k = 0; k < NB; k++)
    {
        if (skieurs[k] >= MAX_FILE) corrLarge++;
        if (skieurs[k] > MAX_FILE) { skieurs[k] = MAX_FILE; corr++; }
    }
    s = 0;
    for (int k = 0; k < NB; k++) s = s + skieurs[k];
    printf("C3 : %d corrections (avec >= : %d), file 5 : %d, file 9 : %d\n",
           corr, corrLarge, skieurs[5], skieurs[9]);
    printf("D2 : moyenne apres plafonner %.1f (somme %.0f)\n", s / NB, s);

    /* D1 */
    int attente_s = 754;
    printf("D1 : %d min %d s\n", attente_s / 60, attente_s % 60);
    return 0;
}
