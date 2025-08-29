void initialization(int *current, int *n, int *a, int *b) {
    int i,j,temp, temp2;
    do {
        printf("Введите количество недель (не более 25) - ");
        scanf("%d", n);
        temp = *n;
        
        if ((temp <= 0) || (temp > 25)) {
            printf("Некорректно введено значение, повторите попытку.\n");
        }
    } while ((temp <= 0) || (temp > 25));
    
    do {
        printf("Введите график работы (1 2 | 2 2 | 5 2 ...)\nКаждое из значений не должно превышать 7 - ");
        scanf("%d %d", a, b);
        temp = *a;
        temp2 = *b;

        if ((temp <= 0) || (temp2 <= 0) || (temp > 7) || (temp2 > 7)) {
            printf("Некорректно введены значения, повторите попытку.\n");
        }
    } while ((temp <= 0) || (temp2 <= 0) || (temp > 7) || (temp2 > 7));

    do {
        printf("Введите день недели, с которого начинать отсчёт - ");
        scanf("%d", current);
        temp = *current;

        if ((temp <= 0) || (temp > 7)) {
            printf("Некорректно введено значение, повторите попытку.\n");
        }
    } while ((temp <= 0) || (temp > 7));
}