#include <bits/stdc++.h>

using namespace std;

using ll = long long;

using ll = long long;
const int maxn = 3e5+1+10;
const int mod = 1e9 + 7;

int t, n;
vector<int> tree[maxn];
int sz[maxn];
ll ans[maxn];

void dfs(int u, int p) {

    sz[u] = 0;

    for (auto v:tree[u]) {

        if (v == p) continue;

        dfs(v, u);
        sz[u] += sz[v] + 1;
    }
}

void solve(int u, int p) {

    ans[u] = 0;
    ans[u] = (ans[p] + 2*sz[u] + 1) % mod;

    for (auto v:tree[u]) {

        if (v == p) continue;

        solve(v, u);
    }
}

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);

        tree[0].push_back(1);
        int l, r;
        for (int i = 1; i <= n; i++) {

            scanf("%d %d", &l, &r);

            if (l == 0 and r == 0) continue;

            tree[i].push_back(l);
            tree[l].push_back(i);

            tree[i].push_back(r);
            tree[r].push_back(i);
        }

        dfs(0, -1);
        
        ans[0] = 0;
        solve(1, 0);        

        for (int i = 1; i <= n; i++)
            printf("%lld ", ans[i]);
        printf("\n");


        for (int i = 0; i <= n; i++)
            tree[i].clear();
    }

    return 0;
}