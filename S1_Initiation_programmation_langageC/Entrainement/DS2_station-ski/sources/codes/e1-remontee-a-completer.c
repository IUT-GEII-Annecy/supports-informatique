/* Definition du type Remontee */
(*\trouBloc[{typedef struct\\\{\\\ \ \ \ float attente;\\\ \ \ \ int skieurs;\\\} Remontee;}]{9cm}{7.5em}*)

int main(void)
{
    (*\trou[{Remontee station[NB\_REMONTEES];}]{7.5cm}*)

    for (int i = 0; i < NB_REMONTEES; i++)
    {
        station[i].attente = get_float("Attente (min) : ");
        station[i].skieurs = get_int("Skieurs : ");
    }
    printf("Remontee 0 : %.1f min, %d skieurs\n", station[0].attente, station[0].skieurs);
    return 0;
}
