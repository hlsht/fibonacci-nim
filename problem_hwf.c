#include <stdio.h>
#include <stdlib.h>

// table of memorized fibs
int fibs[100];
void fill_fibs();

int next_turn(int total, int possible);

int main() {
    int n, q, res;

    res = scanf("%d%d", &n, &q);
    if (res != 2)
        abort();

    fill_fibs();
    n = next_turn(n, q);
    printf("%d\n", n);

    return 0;
}

int next_turn(int total, int possible) {
    if (possible >= total)
        return total; 
    if (total == 0)
        return 0;

    // convert total to FSS and stores res in fstotal
    extern int fibs[100];
    int fstotal[100] = {0};
    int i, j;

    i = 0;
    while (fibs[i + 1] < total)
        ++i;
    while (total > 0) {
        fstotal[i] = 1;
        total -= fibs[i];
        --i;
        while (i >= 0 && fibs[i] > total) {
            fstotal[i] = 0;
            --i;
        }
    }
    
    j = 0; // first non-zero digit in fstotal
    while (fstotal[j] == 0)
        ++j;
    if (fibs[j] <= possible)
        return fibs[j];
    return 1;
}

void fill_fibs() {
    extern int fibs[100];
    int first = 1, second = 1;
    fibs[0] = second;
    for (int i = 1; i < 100; i++) {
        int temp = second;
        second = first + second;
        first = temp;
        fibs[i] = second;
    }
}
