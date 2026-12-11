float attente[NB_REMONTEES] = {4.5, 12.0, 7.0, 3.5, 9.5, 18.5, 16.0, 2.0, 20.5, 15.0, 6.0, 8.5};
int   skieurs[NB_REMONTEES] = {35, 48, 20, 15, 41, 72, 64, 8, 60, 90, 25, 30};
int i = 0;
int total = 0;

while (i < NB_REMONTEES && attente[i] <= SEUIL_ATTENTE)
{
    total = total + skieurs[i];
    i = i + 1;
}
printf("%d remontees, %d skieurs\n", i, total);
