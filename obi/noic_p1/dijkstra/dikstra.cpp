// https://codeforces.com/problemset/problem/20/C

#include <cstdio>
#include <vector>
#include <queue>

using namespace std;

typedef pair<int, int> pii;
typedef long long ll;

const int maxn = 1e5+10;
const ll inf = 1e18+10;

int n, m;
vector<pii> graph[maxn];
ll dist[maxn];
int mark[maxn];
int path[maxn];

int main() {

    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++)
        dist[i] = inf;

    int v1, v2, w;
    for (int i = 1; i <= m; i++) {
        scanf("%d %d %d", &v1, &v2, &w);

        graph[v1].push_back({w, v2});
        graph[v2].push_back({w, v1});
    }

    dist[n] = 0;
    path[n] = n;
    priority_queue<pii, vector<pii>, greater<pii>> fila;
    fila.push({0, n});

    while (!fila.empty()) {

        int u = fila.top().second;
        fila.pop();

        if(mark[u]) continue;
        mark[u] = 1;

        for (auto V:graph[u]) {
            
            int v = V.second;
            int w = V.first;

            if (dist[v] > dist[u] + w) {

                dist[v] = dist[u] + w;
                path[v] = u;

                fila.push({dist[v], v});
            }
        }
    }
    
    if (dist[1] == inf) {
        printf("-1\n");
        return 0;
    }

    int i = 1;
    while (1) {

        printf("%d", i);

        if (i == n) {

            printf("\n");
            break;
        }
        else printf(" ");
        
        i = path[i];

    }
    return 0;
}