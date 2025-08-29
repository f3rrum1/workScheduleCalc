#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <math.h>
#include "initialization.c"
#include "fix.c"
#include "processing.c"
#include "printTable.c"
#include "workWithDate.c"


int main() {
    int n=0, a=0, b=0, c=0, d=0, lines = 0, i, j, current = 0, day=0, weekDay=0, month=0, year=0;
    int monthDays[] = {31,28,31,30,31,30,31,31,30,31,30,31};
    initialization(&current,&n,&a,&b);
    workWithDate(&day,&weekDay,&month,&year);
    char array[n][7];
    int calendar[n][7];
    fix(array,calendar,monthDays,&current,&weekDay,&day,&month,&year);
    processing(array,calendar,monthDays,&current,&n,&a,&b,&weekDay,&day,&month,&year);
    printTable(array,calendar,&n);
    
    return 1;
} 