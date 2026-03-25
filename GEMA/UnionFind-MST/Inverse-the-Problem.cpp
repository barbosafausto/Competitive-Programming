#include <bits/stdc++.h>
#include <ios>

using namespace std;

using ll = long long;
const int maxn = 2e3+5;

int n;
int mat[maxn][maxn];
bool is_dist_matrix;

int pai[maxn], peso[maxn];
ll dist[maxn];

typedef struct Edge {

    int u;
    int v;
    ll d;

} edge;

int find(int x) {

    if (pai[x] == x) return x;

    return pai[x] = find(pai[x]);
}

void join(int x, int y, ll d, vector<edge> tree[]) {

    tree[x].push_back({y, -1, d});
    tree[y].push_back({x, -1, d});
    
    x = find(x);
    y = find(y);

    if (peso[x] > peso[y]) pai[y] = x;
    else if (peso[y] > peso[x]) pai[x] = y;
    else pai[y] = x, peso[x]++;
}

void bfs(int u, vector<edge> tree[]) {

    queue<int> fila;
    fila.push(u);

    int vis[n+1];
    memset(vis, 0, sizeof(vis));
    vis[u] = 1;
    
    while (!fila.empty()) {

        int u = fila.front();
        fila.pop();

        for (auto v:tree[u]) {

            if(vis[v.u]) continue;
            vis[v.u] = 1;

            dist[v.u] = dist[u] + v.d;
            fila.push(v.u);
        }
    }
}

bool solve() {

    if (!is_dist_matrix) return false;

    vector<edge> arestas;
    for (int i = 1; i <= n; i++) 
        for (int j = i+1; j <= n; j++) {
            arestas.push_back({i, j, mat[i][j]});
        }
    sort(arestas.begin(), arestas.end(), [](edge a, edge b) { return a.d < b.d;});

    for (int i = 1; i <= n; i++) pai[i] = i, peso[i] = 1;

    vector<edge> tree[n+1];
    int added = 0;
    for (auto v:arestas) {

        if (find(v.u) != find(v.v)) join(v.u, v.v, v.d, tree), added++;

        if (added == n-1) break;
    }

    
    for (int i = 1; i <= n; i++) {

        dist[i] = 0;
        bfs(i, tree);

        for (int j = i+1; j <= n; j++) if (dist[j] != mat[i][j]) return false;
    }

    return true;
}

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;
    
    is_dist_matrix = true;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++) {
            
            cin >> mat[i][j];

            if (i > j and mat[i][j] != mat[j][i]) is_dist_matrix = false;
            else if (i == j and mat[i][j] != 0) is_dist_matrix = false;
            else if (i != j and mat[i][j] == 0) is_dist_matrix = false; 
        }

    if (solve()) printf("YES\n");
    else printf("NO\n");
        
    return 0;
}