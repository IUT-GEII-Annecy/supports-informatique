float attente[NB_REMONTEES] = {4.5, 12.0, 7.0, -1.0, 9.5, 18.5, 16.0, 2.0, 20.5, 15.0, -1.0, 8.5};
int   skieurs[NB_REMONTEES] = {35, 48, 20, 15, 41, 72, 64, -5, 60, 90, -5, 30};

int pannes = (*\trou[0]{1.5cm}*);
for (int i = 0; (*\trou[i < NB\_REMONTEES]{3.8cm}*); i++)
{
    if ((*\trou[{attente[i] < 0 || skieurs[i] < 0}]{7cm}*))
    {
        (*\trou[pannes = pannes + 1;]{4.5cm}*)
    }
}
printf("%d remontees en panne\n", pannes);
