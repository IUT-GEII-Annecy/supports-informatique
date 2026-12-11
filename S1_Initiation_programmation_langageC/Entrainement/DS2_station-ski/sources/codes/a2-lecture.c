float attente[NB_REMONTEES] = {4.5, 12.0, 7.0, 3.5, 9.5, 18.5, 16.0, 2.0, 20.5, 15.0, 6.0, 8.5};
int   skieurs[NB_REMONTEES] = {35, 48, 20, 15, 41, 72, 64, 8, 60, 90, 25, 30};
int i = 4;

printf("Ligne 1 : %.1f\n", attente[0]);
printf("Ligne 2 : %d\n", skieurs[3]);
printf("Ligne 3 : %.1f\n", attente[NB_REMONTEES - 1]);
printf("Ligne 4 : %d\n", skieurs[i + 1] - skieurs[i]);
printf("Ligne 5 : %.1f\n", attente[2 * i]);
