#include <bits/stdc++.h>

using namespace std;

const int maxn = 50+5;

int t, n, m;
int lin[maxn], col[maxn];

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d %d", &n, &m);

        memset(lin, 0, sizeof(lin));
        memset(col, 0, sizeof(col));

        int num;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {

                scanf("%d", &num);

                if (num == 1) lin[i] = 1, col[j] = 1;
            }
        }

        int qtd_lin = 0, qtd_col = 0;
        for (int i = 1; i <= n; i++)
            if (lin[i] == 0) qtd_lin++;

        for (int j = 1; j <= m; j++)
            if (col[j] == 0) qtd_col++;

        int resposta = min(qtd_lin, qtd_col);

        if (resposta % 2 == 1) printf("Ashish\n");
        else printf("Vivek\n");

    }


    return 0;
}