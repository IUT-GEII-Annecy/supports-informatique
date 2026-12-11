int nb_saturees_station((*\trou[Remontee]{2.8cm}*) t[], int n, float seuil)
{
    int nb = 0;
    for (int i = 0; i < n; i++)
    {
        if ((*\trou[{t[i].attente > seuil}]{5cm}*))
        {
            nb = nb + 1;
        }
    }
    return nb;
}
