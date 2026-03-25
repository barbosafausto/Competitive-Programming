#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e6+5;

int n;
vector<int> tree[maxn];
int diam;

int dfs(int u, int p) {

    int maior_ramo = 0, segundo_maior = 0; 
    for (auto v:tree[u]) {

        if (v == p) continue;

        int ramo = dfs(v, u);

        if (ramo > maior_ramo) {

            segundo_maior = maior_ramo;
            maior_ramo = ramo;
        }

        else if (ramo > segundo_maior)
            segundo_maior = ramo;

    }

    diam = max(diam, maior_ramo + segundo_maior);

    return maior_ramo + 1;
}

int main() {

    scanf("%d", &n);

    int a, b;
    for (int i = 1; i < n; i++) {

        scanf("%d %d", &a, &b);

        tree[a].push_back(b);
        tree[b].push_back(a);
    }

    dfs(1, 0);
    printf("%d\n", diam);
}