#include <bits/stdc++.h>

using namespace std;

using ll = long long;
const int maxn = 2e5+5;

int n;
vector<int> tree[maxn];
int sz[maxn];
ll sum[maxn];

void dfs1(int u, int p) {

    sz[u] = 1;
    for (auto v:tree[u]) {

        if (v == p) continue;

        dfs1(v, u);

        sz[u] += sz[v];
        sum[u] += sum[v] + sz[v]; 
    }
}

void dfs2(int u, int p) {

    for (auto v:tree[u]) {

        if (v == p) continue;

        sum[v] = sum[u] + sz[1] - 2*sz[v];
        dfs2(v, u);
    }
    
}

int main() {

    scanf("%d", &n);

    int a, b;
    for (int i = 1; i < n; i++) {

        scanf("%d %d", &a, &b);
        tree[a].push_back(b);
        tree[b].push_back(a);        
    }

    dfs1(1, 0);
    dfs2(1, 0);

    for (int i = 1; i <= n; i++)
        printf("%lld ", sum[i]);
    printf("\n");

    return 0;
}