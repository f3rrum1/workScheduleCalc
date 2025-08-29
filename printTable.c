void printTable(char array[][7], int calendar[][7], int *n) {
    int i,j;
    printf("\n+----+----+----+----+----+----+----+\n");
    printf("| пн | вт | ср | чт | пт | сб | вс |");
    for (i=0;i<(*n);i++) {
        printf("\n+----+----+----+----+----+----+----+");
        printf("\n|");
        for (j=0;j<7;j++) {
            if (calendar[i][j] > 9) {
                printf(" %d |", calendar[i][j]);
            }
            else {
                printf(" %d  |", calendar[i][j]);
            }
        }
        printf("\n|");
        for (j=0;j<7;j++) {
            printf(" %c  |", array[i][j]);
        }
    }
    printf("\n+----+----+----+----+----+----+----+\n");
}