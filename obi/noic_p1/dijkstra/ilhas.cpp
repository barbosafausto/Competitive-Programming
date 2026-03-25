// https://neps.academy/br/exercise/183

#include <cstdio>
#include <vector>
#include <queue>

using namespace std;

typedef pair<int, int> pii;

const int maxn = 1e3+10;
const int inf = 1e9+10;

int n, m, s, maior, menor = inf;
vector<pii> ilhas[maxn];
int dist[maxn], vis[maxn];


int main() {

    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++)
        dist[i] = inf; //Distâncias inicializadas

    int u, v, p;
    for (int i = 1; i <= m; i++) {
        scanf("%d %d %d", &u, &v, &p);

        ilhas[u].push_back({p, v});
        ilhas[v].push_back({p, u});        
    }

    scanf("%d", &s);
    dist[s] = 0; //distância para origem é 0

    priority_queue<pii, vector<pii>, greater<pii>> fila;
    fila.push({dist[s], s});

    while(!fila.empty()) {

        int u = fila.top().second;
        fila.pop();

        if (vis[u]) continue;
        vis[u] = 1;

        if (dist[u] > maior) maior = dist[u];
        if (dist[u] > 0 && dist[u] < menor) menor = dist[u];

        for (auto V:ilhas[u]) {
            
            int v = V.second;
            int p = V.first;

            if (dist[v] > dist[u] + p) {

                dist[v] = dist[u] + p;
                fila.push({dist[v], v});
                
            }
        }
    }
    printf("%d\n", maior-menor);
}