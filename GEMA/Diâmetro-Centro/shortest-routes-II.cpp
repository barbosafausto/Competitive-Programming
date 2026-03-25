#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const ll inf = 2e18;
const int maxn = 500+5;

int n, m, q;
vector<int> grafo[maxn];
ll dist[maxn][maxn];

int main() {

    scanf("%d %d %d", &n, &m, &q);

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++) {

            if (i == j) continue;

            if (dist[i][j] == 0)
                dist[i][j] = inf;
    }

    int a, b, c;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d %d", &a, &b, &c);
        dist[a][b] = dist[b][a] = min(dist[a][b], (ll) c);
    }


    for (int i = 1; i <= n; i++) { //Nó intermediário
        for (int s = 1; s <= n; s++) { //Nó start
            for (int f = 1; f <= n; f++) { //Nó finish

                dist[s][f] = dist[f][s] = min(dist[s][f], dist[s][i] + dist[i][f]);
            }
        }
    }

    while (q--) {

        scanf("%d %d", &a, &b);

        printf("%lld\n", (dist[a][b] == inf) ? -1 : dist[a][b]);
    }

    return 0;
}