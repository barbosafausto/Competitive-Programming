#include <bits/stdc++.h>

using namespace std;

//Flight Routes Check
//https://cses.fi/problemset/task/1682/

const int maxn = 1e5+1;

int n, m;

vector<int> grafo[maxn];
vector<int> grafo_r[maxn]; //grafo reverso

int vis[maxn];

int cont;
void dfs(int u, bool reverso) {

    cont++;

    if (!reverso) {

        for (auto v:grafo[u]) {

            if (vis[v] == 0) {

                vis[v] = 1;
                dfs(v, false);
            }
        }

    }

    else {
        
        for (auto v:grafo_r[u]) {

            if (vis[v] == 0) {

                vis[v] = 1;
                dfs(v, true);
            }
        }
        
    }
}

int main() {

    scanf("%d %d", &n, &m);

    int a, b;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d", &a, &b);

        grafo[a].push_back(b);        
        grafo_r[b].push_back(a);        
    }

    //DFS 1
    vis[1] = true;
    dfs(1, false);

    if (cont < n) {

        printf("NO\n");
        for (int u = 1; u <= n; u++)
            
            if (vis[u] == 0) {
                printf("%d %d\n", 1, u); //Não é possível 1 -> u
                return 0;
            }

    }

    //DFS 2
    cont = 0;
    memset(vis, 0, sizeof(vis));
    vis[1] = true;

    dfs(1, true);

    if (cont < n) {

        printf("NO\n");
        for (int u = 1; u <= n; u++)

            if (vis[u] == 0) {
                printf("%d %d\n", u, 1); //Não é possível u -> 1
                return 0;
            }
    }
    
    printf("YES\n");

    return 0;
}