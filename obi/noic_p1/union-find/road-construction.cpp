// https://cses.fi/problemset/task/1676

#include <cstdio>

using namespace std;

const int maxn = 1e5+10;

int n, m, comp, maior;

int pai[maxn], qtd[maxn], peso[maxn];

int find(int x) {

    if (pai[x] == x) return x;

    return pai[x] = find(pai[x]);
}

void join(int x, int y) {

    x = find(pai[x]);
    y = find(pai[y]);

    if (x == y) return;

    comp--;

    if (peso[x] > peso[y]) pai[y] = x, qtd[x] += qtd[y];
    else if (peso[y] > peso[x]) pai[x] = y, qtd[y] += qtd[x];

    else {

        pai[x] = y;
        peso[y]++;

        qtd[y] += qtd[x];

    }

    if (qtd[x] > maior) maior = qtd[x];
    if (qtd[y] > maior) maior = qtd[y];
}

int main() {
    scanf("%d %d", &n, &m);

    comp = n;

    for (int i = 1; i <= n; i++)
        pai[i] = i, qtd[i] = 1;

    
    int c1, c2;
    for (int i = 1; i <= m; i++) {
        scanf("%d %d", &c1, &c2);
        join(c1, c2);
        
        printf("%d %d\n", comp, maior);
    }

}