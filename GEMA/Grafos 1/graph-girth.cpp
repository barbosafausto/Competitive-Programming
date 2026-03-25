#include <bits/stdc++.h>

using namespace std;

//Graph Girth (Menor Ciclo)
//https://cses.fi/problemset/task/1707

const int maxn = 2500+10;
const int inf = 2e9;

int n, m;
vector<int> graph[maxn];

int pai[maxn];
int dist[maxn];
int ans = inf; //Resposta final

void bfs(queue<int>& fila) {

    while (!fila.empty()) {

        int u = fila.front();
        fila.pop();

        if (dist[u] * 2 >= ans) break; //Já não é mais possível achar uma ciclo menor que ans. 

        for (auto v:graph[u]) {

            if (v == pai[u]) continue; //Não podemos voltar pelo mesmo caminho

            if (pai[v] == -1) { //Primeira visita em v

                dist[v] = dist[u] + 1;
                pai[v] = u;

                fila.push(v);
            } 
            
            else { //Segunda visita em v (ciclo)
              ans = min(ans, dist[v] + dist[u] + 1);
            }
        }
    }
}

int main() {

    scanf("%d %d", &n, &m);

    //Arestas
    int a, b;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d", &a, &b);
        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    //BFS (Busca dos Ciclos)
    for (int i = 1; i <= n; i++) {
        
        memset(pai, -1, sizeof(pai));
        memset(dist, 0, sizeof(dist));
        
        pai[i] = i;

        queue<int> fila;
        fila.push(i);
        bfs(fila);
    }

    ans = (ans == inf) ? -1 : ans;
    printf("%d\n", ans);
}