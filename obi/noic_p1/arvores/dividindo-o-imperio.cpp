//https://olimpiada.ic.unicamp.br/pratique/ps/2017/f3/imperio/
#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e5+10;

int n, subtree[maxn], vis[maxn];
vector<int> arvore[maxn];

int dfs(int u) {

    vis[u] = 1;

    for (auto v:arvore[u]) {

        if (vis[v]) continue;

        subtree[u] += dfs(v);
    
    }

    return subtree[u] += 1;
}

int main() {

    scanf("%d", &n);

    int a, b;
    for (int i = 1; i < n; i++) {
        scanf("%d %d", &a, &b);

        arvore[a].push_back(b);
        arvore[b].push_back(a);
    }

    //Calculando tamanho das subárvores
    dfs(1);

    int menor = 1e9;
    for (int i = 1; i <= n; i++) {

        int dif = abs((n - subtree[i]) - subtree[i]);
        menor = min(menor, dif);
    }

    printf("%d\n", menor);
}