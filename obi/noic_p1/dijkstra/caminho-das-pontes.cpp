// https://olimpiada.ic.unicamp.br/pratique/p2/2009/f1/pontes/

#include <cstdio>
#include <vector>
#include <queue>

using namespace std;

const int maxn = 1e3+10;
const int inf = 1e9+10;

typedef pair<int, int> pii;

int n, p;
vector<pii> grafo[maxn];
int mark[maxn];
int dist[maxn];


int main() {
    
    scanf("%d %d", &n, &p);

    int s, t, b;
    for (int i = 0; i < p; i++) {

        scanf("%d %d %d", &s, &t, &b);

        grafo[s].push_back({b, t});
        grafo[t].push_back({b, s});
    }

    for (int i = 1; i <= n+1; i++) dist[i] = inf;

     
    priority_queue<pii, vector<pii>, greater<pii>> fila;
    fila.push({dist[0], 0});

    while (!fila.empty()) {

        int u = fila.top().second;
        fila.pop();

        if (mark[u]) continue;
        mark[u] = 1;

        for (auto V:grafo[u]) {

            int v = V.second, w = V.first;

            if (dist[v] > dist[u] + w) {

                dist[v] = dist[u] + w;
                fila.push({dist[v], v});
            }
        }
    }
    printf("%d\n", dist[n+1]);
}