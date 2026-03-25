#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using pli = pair<ll, int>;
using pii = pair<int, int>;

const int maxn = 1e5+10;
const ll inf = LLONG_MAX;

int n, m;
vector<pii> flights[maxn];
ll route[maxn];
bool vis[maxn];

int main() {

    scanf("%d %d", &n, &m);

    int a, b, c;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d %d", &a, &b, &c);
        flights[a].push_back({b, c});        
    }
    
    priority_queue<pli, vector<pli>, greater<pli>> fila;
    fila.push({route[1], 1});

    for (int i = 2; i <= n; i++)
        route[i] = inf;

    while (!fila.empty()) {

        int u = fila.top().second;
        fila.pop();

        if (vis[u]) continue;
        vis[u] = true;

        for (auto F:flights[u]) {

            int f = F.first;
            int w = F.second;

            if (route[f] > route[u] + w) {

                route[f] = route[u] + w;
                fila.push({route[f], f});

            }
        }

    }

    for (int i = 1; i <= n; i++)
        printf("%lld ", route[i]);
    printf("\n");

    return 0;
}