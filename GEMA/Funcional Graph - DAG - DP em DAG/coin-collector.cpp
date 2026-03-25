#include <bits/stdc++.h>

using namespace std;

using ll = long long;
const int maxn = 1e5+5;

int n, m;
ll coin[maxn];
int comp[maxn];
stack<int> pilha;

int grau[maxn];
queue<int> fila;

ll dp[maxn];

vector<int> grafo[maxn];
vector<int> grafo_r[maxn];
set<int> grafo_c[maxn];

void dfs(int u, int p) {

    for (auto v:grafo[u]) {

        if (v == p or comp[v] == 1) continue;

        comp[v] = 1;
        dfs(v, u);
    }

    pilha.push(u); //Algoritmo de Kosaraju: colocamos os processados aqui
}

void dfs_r(int u, int p) {

    for (auto v:grafo_r[u]) {

        if (v == p or comp[v] != 0) continue;

        comp[v] = comp[u];
        coin[ comp[v] ] += coin[v];
        dfs_r(v, u);
    }
}
int main() {

    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++) 
        scanf("%lld", &coin[i]);

    int a, b;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d", &a, &b);

        grafo[a].push_back(b);
        grafo_r[b].push_back(a);
    }

    //Kosaraju
    for (int i = 1; i <= n; i++) {

        if (comp[i] == 0)
            comp[i] = 1, dfs(i, 0);
    }

    //Em busca das SCCs agora
    memset(comp, 0, sizeof(comp));
    vector<int> comps;
    while (!pilha.empty()) {

        int u = pilha.top();
        pilha.pop();

        if (comp[u] != 0) continue;
        comp[u] = u;
        comps.push_back(u);

        dfs_r(u, 0);
    }


    //Temos as SSCs, vamos fazer o grafo de componentes
    for (int i = 1; i <= n; i++) {

        for (auto v:grafo[i]) {
            if (comp[i] != comp[v]) {
                if (grafo_c[comp[i]].find(comp[v]) == grafo_c[comp[i]].end()) {

                    grafo_c[ comp[i] ].insert(comp[v]);
                    grau[comp[v]]++; //Só adiciono se não for da mesma SCC (e se não for repetido)
                }
            }
        }        
    }

    //Ordenação topológica
    for (int i = 0; i < comps.size(); i++)
        if (grau[comps[i]] == 0) 
            fila.push(comps[i]), dp[comps[i]] = coin[ comps[i] ];
    
    ll ans = -1;
    while (!fila.empty()) {

        int u = fila.front();
        fila.pop();

        ans = max(ans, dp[u]);
        
        for (auto v:grafo_c[u]) {

            dp[v] = max(dp[v], dp[u] + coin[v]);
            
            grau[v]--;
            if (grau[v] == 0) fila.push(v);
        }
    }

    printf("%lld\n", ans);
    return 0;
}