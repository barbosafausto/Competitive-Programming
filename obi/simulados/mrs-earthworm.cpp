#include <bits/stdc++.h>

using namespace std;

const int maxn = 3e5+10;

int n, k;

vector<int> arvore[maxn];
int dist[maxn], vis[maxn];

void dfs(int u) {

    vis[u] = 1;

    for (auto v:arvore[u]) {

        if (vis[v]) continue;

        dist[v] = dist[u] + 1;
        dfs(v);
    }
}

int main() {

    scanf("%d %d", &n, &k);

    int a, b;
    for (int i = 1; i < n; i++) {
        scanf("%d %d", &a, &b);

        arvore[a].push_back(b);
        arvore[b].push_back(a);

    }

    dist[1] = 1;
    dfs(1);

    int maior = -1, id;
    for (int i = 1; i <= n; i++) {

        if (dist[i] > maior) maior = dist[i], id = i;
    }

    memset(vis, 0, sizeof(vis));
    dist[id] = 1;
    dfs(id);

    maior = -1;
    for (int i = 1; i <= n; i++) {

        if (dist[i] > maior) maior = dist[i], id = i;        
    }

    //Agora temos o diâmetro
    int ans = maior/(2*k);
    if (ans == 0) ans = 1;
    printf("%d\n", ans);

}