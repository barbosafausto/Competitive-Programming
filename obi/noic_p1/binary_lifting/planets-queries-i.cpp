//https://cses.fi/problemset/task/1750

#include <bits/stdc++.h>

const int maxlog = 30;
const int maxn = 2e5+10;

int n, q;
int destiny[maxlog][maxn];

int main() {

    scanf("%d %d", &n, &q);
    
    int d;
    for (int i = 1; i <= n; i++) {
        scanf("%d", &d);

        destiny[0][i] = d;
    }

    for (int i = 1; i < maxlog; i++) {
        for (int p = 1; p <= n; p++) {
            destiny[i][p] = destiny[i-1][destiny[i-1][p]];
        }
    }

    int x, flag;
    for (int i = 1; i <= q; i++) {
        scanf("%d %d", &x, &d);

        flag = 0;
        for (int j = 0; (1 << j) <= d ; j++) {

            if (flag = (destiny[0][x] == x)) {
                printf("%d\n", x);
                break;
            }

            if (d & (1 << j)) x = destiny[j][x];
        }

        if (!flag) printf("%d\n", x);

    }
        
    
}