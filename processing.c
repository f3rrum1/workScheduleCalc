void processing(char array[][7], int calendar[][7], int monthDays[], int *current, int *n, int *a, int *b, int *weekDay, int *day, int *month, int *year) {
    int c=0, d=0, lines = 0, i, j, cLines = 0, temp = (*day);

    for(i=0;i<(*n)*7;i++) {
        if (c < (*a)) {
            array[lines][(*current)] = 'P';
            c++;
        }
        else {
            if (d < (*b)) {
                array[lines][(*current)] = 'B';
                d++;
                if ((d) == (*b)) {
                    c = 0;
                    d = 0;
                }
            }
        }
        (*current)++;
        if ((*current) >= 7 ) {
            lines++;
            (*current) = 0;
        }
    }
    
    //printf("%d\n", (*weekDay)-1);
    
    
    for (i=(*weekDay);i<(*n)*7+1;i++) {
        if ((*day) <= monthDays[(*month)-1]) {
            calendar[cLines][(*weekDay)-1] = (*day);
            (*day)++;
        }
        else {
            if (((*month)+1) > 12) {
                (*month) = 1; 
                (*day) = 1;
                calendar[cLines][(*weekDay)-1] = (*day);
            }
            else {
                (*month)++;
                (*day) = 1;
                calendar[cLines][(*weekDay)-1] = (*day);
            }
            (*day)++;
        }
        (*weekDay)++;
        if ((*weekDay) > 7) {
            (*weekDay) = 1;
            cLines++;
        }
    }
}