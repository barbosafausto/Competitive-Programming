#include <bits/stdc++.h>

using namespace std;

//kosaraju
//tin tout
//inverte grau
//dfs no maior tout que falta

const int maxn = 1e5+10;

int n, m;
int grau[maxn], dist[maxn], pai[maxn];

vector<int> dag[maxn];
queue<int> fila;

int main() {

    scanf("%d %d", &n, &m);

    int a, b;
    for (int i = 1; i <= m; i++) {
        scanf("%d %d", &a, &b);

        if (a == n) continue;

        dag[b].push_back(a);

        grau[a]++;        
    }


    for (int i = 1; i <= n; i++)
        if (grau[i] == 0 && i != n) fila.push(i);

    while (!fila.empty()) {

        int u = fila.front();
        fila.pop();

        for (auto v:dag[u]) {

            grau[v]--;

            if (grau[v] == 0) fila.push(v);
        }
    }

    pai[n] = -1;
    dist[n] = 0;
    fila.push(n);

    while (!fila.empty()) {

        int u = fila.front();
        fila.pop();

        for (auto v:dag[u]) {

            grau[v]--;

            if (grau[v] == 0) fila.push(v);

            if (dist[u] + 1 > dist[v]) {

                dist[v] = dist[u] + 1;
                pai[v] = u;
            }
        }
    }


    if (dist[1] == 0) {
        printf("IMPOSSIBLE\n");
        return 0;
    }

    printf("%d\n", dist[1]+1);
    int id = 1;
    while (1) {
        printf("%d", id);

        id = pai[id];

        if (id == -1) break;

        printf(" ");

    }
    printf("\n");
    return 0;
}