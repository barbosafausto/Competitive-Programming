#include <bits/stdc++.h>

using namespace std;

const int maxn = 3e5+10;
const int inf = 1e9+10;

int n, k, rad, qtd;
vector<int> tree[maxn];

typedef struct dists {
    int maxd;
    int mind;
} node;

int busca_radius(int l, int r) {

    return (l+r)/2;
}

node dfs(int u, int p, int r) {

    node atual;

    atual.maxd = -1;
    atual.mind = inf;

   for (auto v:tree[u]) {

        if (v == p) continue;

        node d = dfs(v, u, r);

        atual.maxd = max(atual.maxd, d.maxd + 1);
    
        atual.mind = min(atual.mind, d.mind + 1);
    }

    //Folha desprotegida
    if (atual.maxd == -1 && atual.mind == inf) {

        atual.maxd = 0;
        return atual;
    }

    //Não é folha
    if (atual.maxd + atual.mind <= r) {

        atual.maxd = -1; //Está protegida
    }

    else if (atual.maxd == r) {
        
        qtd++;
        atual.maxd = -1;
        atual.mind = 0;
    }

    return atual;
}

int main() {

    scanf("%d %d", &n, &k);

    int a, b;
    for (int i = 1; i < n; i++) {
        scanf("%d %d", &a, &b);

        tree[a].push_back(b);
        tree[b].push_back(a);
    }

    int rad = busca_radius(1, n);
    int ini = 1, fim = n;

    int ans = n;
    while (1) {

        qtd = 0;
        node root = dfs(1, -1, rad);
        if (root.maxd > -1) qtd++;

        if (qtd <= k) {
            ans = min(ans, rad);

            fim = rad-1;
            if (ini > fim) break;

            rad = busca_radius(ini, fim);
        
        }
        else if (qtd > k) {
            
            ini = rad+1;
            if (ini > fim) break;

            rad = busca_radius(ini, fim);
        
        }

    }

    printf("%d\n", ans);    
}