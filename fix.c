void fix(char array[][7], int calendar[][7], int monthDays[], int *current, int *weekDay, int *day, int *month, int *year) {
    int i, temp = (*day), temp2 = (*month);
    for (i=0;i<(*current);i++) {
        array[0][i] = 'B';
    }
    (*current) -= 1;

    if ((((*year)%4 == 0) && ((*year)%100 != 0)) || ((*year)%400)) {
        monthDays[1]++;
    }


    for (i=(*weekDay)-1;i>=0;i--) {
        if (temp > 0) {
            calendar[0][i] = temp;
            temp--;
        }
        else {
            if ((temp2-2) < 0) {
                temp = monthDays[11];
                calendar[0][i] = temp;
            }
            else {
                temp = monthDays[temp2-2];
                calendar[0][i] = temp;
            }
            temp--;
        }
    }
}