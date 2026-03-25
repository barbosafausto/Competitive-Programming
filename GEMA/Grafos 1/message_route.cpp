#include <bits/stdc++.h>

using namespace std;

//Message Route
//https://cses.fi/problemset/task/1667/

typedef pair<int, int> pii;
#define pb push_back
const int maxn = 1e5+5;

/*
BFS: o nó que alcançar o destino
primeiro traçou o menor caminho.
*/

int n, m;
vector<int> graph[maxn];
queue<int> fila;
pii route[maxn];

int main() {

    scanf("%d %d", &n, &m);

    //first: antecessor; second = quantidade de nós na rota.
    for (int i = 1; i <= n; i++)
        route[i].first = -1, route[i].second = 1;

    int a, b;
    for (int i = 1; i <= m; i++) {
        
        scanf("%d %d", &a, &b);

        graph[a].pb(b);
        graph[b].pb(a);
    }

    //Faremos o caminho contrário e imprimiremos o caminho mínimo com backtracking.
    fila.push(n);
    route[n].first = 0; //Definimos o antecessor como 0 (não existe).

    bool ok = false;
    while (!fila.empty()) {

        int u = fila.front();
        fila.pop();

        for (auto v:graph[u]) {
            
            if (route[v].first != -1) continue;
            route[v] = {u, route[u].second + 1};

            if (v == 1) {
                ok = true;
                break;  
            }

            fila.push(v);
        }

        if (ok) break;
    }

    int u = 1;
    if (route[u].first == -1) printf("IMPOSSIBLE\n");
    else {

        printf("%d\n", route[u].second);
        while (u != 0) {
            printf("%d ", u);
            u = route[u].first;
        }
        printf("\n");
    }
    return 0;
}