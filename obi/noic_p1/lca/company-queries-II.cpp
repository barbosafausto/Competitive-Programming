//https://cses.fi/problemset/task/1688

#include <cstdio>
#include <vector>

using namespace std;

const int maxl = 25;
const int maxn = 2e5+10;

int n, q;
int nivel[maxn], hier[maxl][maxn];
vector<int> arvore[maxn];

void dfs(int u) {

    for (auto f:arvore[u]) {

        hier[0][f] = u;
        nivel[f] = nivel[u] + 1;
        dfs(f);
    }
}

int lcb(int u, int v) {

    if (nivel[u] < nivel[v]) swap(u, v);

    for (int i = maxl-1; i >= 0; i--) {
        if (nivel[u] - (1 << i) >= nivel[v])
            u = hier[i][u];
    }

    if (u == v) return u;

    for (int i = maxl-1; i >= 0; i--) {
        if (hier[i][u] != 0 && hier[i][u] != hier[i][v]) {
            u = hier[i][u];
            v = hier[i][v];
        }
    }
    
    return hier[0][u];
}

int main() {
    
    scanf("%d %d", &n, &q);
    
    int boss;
    for (int e = 2; e <= n; e++) {
        scanf("%d", &boss);

        arvore[boss].push_back(e);
    }

    dfs(1);

    for (int i = 1; i < maxl; i++) {
        for (int j = 2; j <= n; j++) {
            hier[i][j] = hier[i-1][hier[i-1][j]]; //dp do binary lifting
        }
    }

    int e1, e2, ans;
    for (int i = 1; i <= q; i++) {
        scanf("%d %d", &e1, &e2);
        
        ans = lcb(e1, e2);
        printf("%d\n", ans);
    }

    return 0;
}