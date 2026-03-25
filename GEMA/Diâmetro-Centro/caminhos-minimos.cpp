#include <bits/stdc++.h>
#include <queue>

using namespace std;

using pii = pair<int, int>;

const int maxn = 1e4+5;
const int inf = 2e9;

int n, m;
vector<pii> grafo[maxn];

int k;
bool dijkstra(int mid) {

    //dijkstra
    bool vis[n+1];
    memset(vis, 0, sizeof(vis));

    pii peso[n+1]; //{peso, arestas}
    for (int i = 2; i <= n; i++)
        peso[i] = {inf, inf};
    peso[1] = {0, 0};

    priority_queue<pii, vector<pii>, greater<pii>> fila;
    fila.push({0, 1}); //{peso, nó}

    while (!fila.empty()) {

        int u = fila.top().second;
        fila.pop();

        if (vis[u]) continue;
        vis[u] = true;

        for (auto V:grafo[u]) {

            int v = V.first;
            int w = V.second + mid; //Tentativa atual: somar mid a todas as arestas.

            if (peso[v].first > peso[u].first + w) {

                peso[v].first = peso[u].first + w;
                peso[v].second = peso[u].second + 1;

                fila.push({peso[v].first, v});
            }

            else if (peso[v].first == peso[u].first + w) {

                if (peso[v].second > peso[u].second + 1) {

                    peso[v].second = peso[u].second + 1;
                    fila.push({peso[v].first, v});
                }
            }
        }
    }


    //bfs
    int arestas[n+1];
    memset(arestas, -1, sizeof(arestas));
    arestas[1] = 0;

    memset(vis, 0, sizeof(vis)); //Reusando o vetor de marcação de visitas.

    queue<int> fila2;
    fila2.push(1);

    while (!fila2.empty()) {

        int u = fila2.front();
        fila2.pop();

        if (vis[u]) continue;
        vis[u] = true;

        for (auto V:grafo[u]) {

            int v = V.first;

            if (arestas[v] == -1) {

                arestas[v] = arestas[u] + 1;
                fila2.push(v);
            }
        }
    }

    

    //check
    for (int i = 2; i <= n; i++) {

        if (peso[i].second != arestas[i]) return false;
    }

    return true;
}

int main() {

    scanf("%d %d", &n, &m);

    int a, b, c;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d %d", &a, &b, &c);

        grafo[a].push_back({b, c});
        grafo[b].push_back({a, c});
    }

    int l = 0, r = 1e6, mid; 
    while (l <= r) { //Busca binária para encontrar um k

        mid = (l + r)/2;

        if (dijkstra(mid)) r = mid-1, k = mid;
        else l = mid+1;
    }

    printf("%d\n", k);
}