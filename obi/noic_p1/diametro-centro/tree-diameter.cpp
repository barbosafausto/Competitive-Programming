//https://cses.fi/problemset/task/1131/
#include <bits/stdc++.h>

using namespace std;

const int maxn = 2e5+10;

int n;
vector<int> arvore[maxn];
int dist[maxn], mark[maxn];

void dfs(int u) {

    mark[u] = 1;

    for (auto v:arvore[u]) {

        if (mark[v]) continue;

        dist[v] = dist[u] + 1;
        dfs(v);
    }
}
int main() {

    scanf("%d", &n);

    int a, b;
    for (int i = 1; i < n; i++) {
        scanf("%d %d", &a, &b);

        arvore[a].push_back(b);
        arvore[b].push_back(a);
    }

    //Raiz em 1, achar o mais distante
    dfs(1);

    int maior = -1, id = 1;
    for (int i = 2; i <= n; i++) {

        if (dist[i] > maior) {
            maior = dist[i];
            id = i;
        }
    }

    //Achar o mais distante do mais distante da raíz agora
    memset(dist, 0, sizeof(dist));
    memset(mark, 0, sizeof(dist));
    dfs(id);

    maior = -1;
    for (int i = 1; i <= n; i++) {
        maior = max(maior, dist[i]);
    }

    printf("%d\n", maior);
}