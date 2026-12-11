float attente[NB_REMONTEES] = {4.5, 12.0, 7.0, 3.5, 9.5, 18.5, 16.0, 2.0, 20.5, 15.0, 6.0, 8.5};
float min = 0;
int indice_min = 0;

for (int i = 1; i < NB_REMONTEES; i++)
{
    if (attente[i] < min)
    {
        min = attente[i];
        indice_min = i;
    }
}
printf("Remontee la plus rapide : %d (%.1f min)\n", indice_min, min);
