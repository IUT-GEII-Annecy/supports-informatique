float moyenne(int t[], int n)
{
    float somme = 0;   /* float : sinon somme / n est une division entiere */
    for (int i = 0; i < n; i++)
    {
        somme = somme + t[i];
    }
    return somme / n;
}
