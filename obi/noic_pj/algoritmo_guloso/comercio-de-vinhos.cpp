// https://judge.beecrowd.com/pt/problems/view/1661

#include <cstdio>
#include <cmath>

int main() {

    int n;
    scanf("%d", &n);

    while (n) {

        int comercio[n];
        for (int i = 0; i < n; i++) {
            scanf("%d", comercio+i);
        }

        long long saldo = 0, trab = 0;
        for (int i = 0; i < n; i++) {
            saldo += comercio[i];
            trab += abs(saldo);
        }

        printf("%lld\n", trab);

        scanf("%d", &n);
    }
}