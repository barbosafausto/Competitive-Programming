//https://olimpiada.ic.unicamp.br/pratique/ps/2017/f2/frete/

#include <cstdio>
#include <vector>
#include <queue>

using namespace std;

typedef pair<int, int> pii;

int n, m;
vector<pii> grafo[110];
priority_queue<pii, vector<pii>, greater<pii>> fila;

int dist[110], mark[110];

int main() {

    scanf("%d %d", &n, &m);

    int c1, c2, p;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d %d", &c1, &c2, &p);

        grafo[c1].push_back({p, c2});
        grafo[c2].push_back({p, c1});        
    }

    for (int i = 1; i <= n; i++)
        dist[i] = 1e9;

    dist[1] = 0;
    fila.push({dist[1], 1});

    while(!fila.empty()) {

        int u = fila.top().second;
        fila.pop();

        if (mark[u]) continue;
        mark[u] = 1;

        for (auto V:grafo[u]) {

            int v = V.second;
            int p = V.first;

            if (dist[v] > dist[u] + p) {

                dist[v] = dist[u] + p;
                fila.push({dist[v], v});
            }
        }
    }
    
    printf("%d\n", dist[n]);
}