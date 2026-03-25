//https://codeforces.com/contest/609/problem/E

#include <bits/stdc++.h>

using namespace std;

typedef tuple<int, int, int, int> tp;
typedef pair<int, int> pii;

const int maxn = 2e5+10;
const int maxl = 30;

//Grafo
int n, m;
long long cost;
vector<tp> arestas;
int used[maxn];
long long ans[maxn];

//Union-Find & MST
int pai[maxn], peso[maxn];
vector<pii> arvore[maxn];

//LCA & Binary Lifting
int nivel[maxn];
int hier[maxl][maxn], max_edge[maxl][maxn];

int compara(tp tupla1, tp tupla2) {
    return get<2>(tupla1) < get<2>(tupla2);
}

int compara2(tp tupla1, tp tupla2) {
    return get<3>(tupla1) < get<3>(tupla2);
}

int find(int u) {

    if (pai[u] == u) return u;

    return pai[u] = find(pai[u]);

}

void join(int u, int v) {

    u = find(u);
    v = find(v);

    if (peso[u] > peso[v]) pai[v] = u;
    if (peso[v] > peso[u]) pai[u] = v;
    else pai[v] = u, peso[u]++;

}

void dfs(int u) {

    for (auto v:arvore[u]) {

        int f = v.first;
        int w = v.second;

        if (hier[0][f] != 0) continue;
        if (f == 1) continue;
        
        nivel[f] = nivel[u]+1;
        hier[0][f] = u;
        max_edge[0][f] = w;
        dfs(f);
    }
}

int lca(int u, int v) {

    int maior = 0;

    if (nivel[u] < nivel[v]) swap(u, v);


    for (int i = maxl-1; i >= 0; i--)
        if (nivel[u] - (1 << i) >= nivel[v]) {
            maior = max(maior, max_edge[i][u]);
            u = hier[i][u];
        }

    if (u == v) return maior;


    for (int i = maxl-1; i >= 0; i--) {
        if (hier[i][u] != 0 && hier[i][u] != hier[i][v]) {
            
            maior = max(maior, max_edge[i][u]);
            maior = max(maior, max_edge[i][v]);
            u = hier[i][u];
            v = hier[i][v];
        }
    }

    maior = max(maior, max_edge[0][u]);
    maior = max(maior, max_edge[0][v]);

    return maior;
}

int main() {

    scanf("%d %d", &n, &m);

    int u, v, w;
    for (int i = 0; i < m; i++) {
        scanf("%d %d %d", &u, &v, &w);

        arestas.push_back({u, v, w, i});
    }

    //Union-Find
    for (int i = 1; i <= n; i++) pai[i] = i;

    //MST
    sort(arestas.begin(), arestas.end(), compara);
    int cont = 0, id;
    for (int i = 0; i < m; i++) {

        u = get<0>(arestas[i]);
        v = get<1>(arestas[i]);
        w = get<2>(arestas[i]);
        id = get<3>(arestas[i]);

        if (find(u) == find(v)) continue;
        used[id] = 1;
        cost += w;

        join(u, v);

        arvore[u].push_back({v, w});
        arvore[v].push_back({u, w});

        cont++;
        if (cont == n-1) break;
    }

    for (int i = 0; i < m; i++) {

        if (used[i]) ans[i] = cost;
    }

    //MST feita, agora tem que faze o LCA
    dfs(1);

    for (int i = 1; i < maxl; i++) {
        for (int j = 1; j <= n; j++) {
            hier[i][j] = hier[i-1][hier[i-1][j]];
            max_edge[i][j] = max(max_edge[i-1][j], max_edge[i-1][hier[i-1][j]]);
        }
    }

    sort(arestas.begin(), arestas.end(), compara2);
    for (int i = 0; i < m; i++) {

        if (!used[i]) {

            int u = get<0>(arestas[i]);
            int v = get<1>(arestas[i]);
            int w = get<2>(arestas[i]);

            int maior = lca(u, v);

            ans[i] = cost + w - maior;
        }
    }
    
    for (int i = 0; i < m; i++) printf("%lld\n", ans[i]);

    return 0;
}