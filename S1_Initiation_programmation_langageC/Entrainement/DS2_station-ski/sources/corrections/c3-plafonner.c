int plafonner(int t[], int n, int max)
{
    int corrections = 0;
    for (int i = 0; i < n; i++)
    {
        if (t[i] > max)
        {
            t[i] = max;
            corrections = corrections + 1;
        }
    }
    return corrections;
}
