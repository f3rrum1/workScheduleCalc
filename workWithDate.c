void workWithDate(int *day, int *weekDay, int *month, int *year) {
    time_t rawtime;
    struct tm *timeinfo;
    char buffer[80];
    int i,j,k=0,xYear=0,yYear=0;

    time(&rawtime);
    timeinfo = localtime(&rawtime);

    strftime(buffer,sizeof(buffer),"%d", timeinfo);
    k = strlen(buffer) - 1;
    for (i=0;i<strlen(buffer);i++) {
        (*day) += (int)(buffer[i] - '0') * pow(10,k);
        k--;
    }
    

    strftime(buffer,sizeof(buffer),"%m", timeinfo);
    k = strlen(buffer) - 1;
    for (i=0;i<strlen(buffer);i++) {
        (*month) += (int)(buffer[i] - '0') * pow(10,k);
        k--;
    }


    strftime(buffer,sizeof(buffer),"%Y", timeinfo);
    k = strlen(buffer) - 3;
    for (i=0;i<strlen(buffer)-2;i++) {
        xYear += (int)(buffer[i] - '0') * pow(10,k);
        k--;
    }

    k = strlen(buffer) - 3;
    for (i=2;i<strlen(buffer);i++) {
        yYear += (int)(buffer[i] - '0') * pow(10,k);
        k--;
    }

    if ((*month) < 3) {
        (*month) += 10;
        yYear--;
    }
    else if ((*month) >= 3) {
        (*month) -= 2;
    }
    

    (*weekDay) = abs((int)(2.6 * (*month) - 0.2) + (*day) + yYear + (int)(yYear/4) + (int)(xYear/4) - 2 * xYear)%7;

    if ((*weekDay) == 0) {
        (*weekDay) += 7;
    }


    if ((*month) < 3) {
        (*month) -= 10;
        yYear--;
    }
    else if ((*month) >= 3) {
        (*month) += 2;
    }

    (*year) = xYear*100 + yYear;
}