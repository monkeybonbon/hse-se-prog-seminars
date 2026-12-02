#include <stdio.h>

void trace(int n) {
    static int visits;
    int value = n;
    ++visits;
    printf("%d %d\n", value, visits);

    if (n>0){
        trace(n-1);

    }

    printf("%d %d\n", value, visits);
}

int main(void){
    trace(1);
    trace(0);
    return 0;
}
/*
1 1
0 2
0 2 
1 2
0 3
0 3
visits общая для всех вызовов: она объявлена как static, изначально равна 0 и сохраняет значение между вызовами. У каждого вызова своя локальная value, равная его аргументу n
Когда вложенный trace(0) заканчивается, внешний trace(1) печатает 1 2: его value всё ещё равна 1, а общий счётчик уже равен 2. Следующий вызов trace(0) из main увеличивает счётчик до 3
*/