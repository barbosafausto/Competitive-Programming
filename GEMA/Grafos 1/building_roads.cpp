#include <bits/stdc++.h>

using namespace std;

//Building Roads
//https://cses.fi/problemset/task/1666/

const int maxn = 1e5+5;

int n, m;
vector<int> grafo[maxn];
int componente[maxn];

void dfs(int u) {

    for (auto v:grafo[u]) {

        if (componente[v] != 0) continue;
        componente[v] = componente[u];

        dfs(v);
    }
}

int main() {

    scanf("%d %d", &n, &m);

    //Construção do grafo
    int a, b;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d", &a, &b);

        grafo[a].push_back(b); 
        grafo[b].push_back(a); 
    }

    //Flood Fill
    vector<int> pai_componente; 
    for (int i = 1; i <= n; i++) {

        if (componente[i] != 0) continue;

        componente[i] = i;
        pai_componente.push_back(i);

        dfs(i);
    }

    printf("%d\n", (int) pai_componente.size()-1);
    for (int i = 0; i < pai_componente.size()-1; i++) {

        printf("%d %d\n", pai_componente[i], pai_componente[i+1]);
    }

    return 0;
}