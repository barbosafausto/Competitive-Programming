// https://olimpiada.ic.unicamp.br/pratique/p2/2012/f1/tarzan/

#include <cstdio>
#include <vector>
#include <cmath>

using namespace std;

typedef pair<int, int> pii;

const int maxn = 1e3+10;

int n, d;
vector<pii> list_adj;
int componente[maxn];

void dfs(int k) {

    if (componente[k]) return;
    componente[k] = 1;

    int x = list_adj[k].first;
    int y = list_adj[k].second;

    float dist, a, b;
    for (int i = 0; i < n; i++) {

        if (componente[i]) continue;

        a = list_adj[i].first;
        b = list_adj[i].second;
        dist = pow(a-x, 2) + pow(b-y, 2);

        if (dist <= d*d) dfs(i);
    }
}

int main() {

    scanf("%d %d", &n, &d);

    int x, y;
    for (int i = 1; i <= n; i++) {
        scanf("%d %d", &x, &y);
        list_adj.push_back({x, y});
    }

    dfs(0);
    for (int i = 1; i < n; i++) {

        if (!componente[i]) {
            printf("N\n");
            break;
        }
        else if (i == n-1) printf("S\n");
    }
    return 0;
}