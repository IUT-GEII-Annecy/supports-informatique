int skieurs[NB_REMONTEES] = {35, 48, 20, 15, 41, 72, 64, 8, 60, 90, 25, 30};
int nb = plafonner(skieurs, NB_REMONTEES, MAX_FILE);
printf("%d corrections, file 5 : %d, file 9 : %d\n", nb, skieurs[5], skieurs[9]);
