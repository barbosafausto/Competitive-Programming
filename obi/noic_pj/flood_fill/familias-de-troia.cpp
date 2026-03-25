// https://br.spoj.com/problems/TROIA13/

#include <cstdio>
#include <vector>

using namespace std;

const int maxn = 5E4+10;

vector<int> list_adj[maxn];
int componente[maxn];

void dfs(int no) {

    for (auto vizinho:list_adj[no]) {
       if (componente[vizinho]) continue;

       componente[vizinho] = 1;
       dfs(vizinho);
    }
}

int main() {

    int n, m;
    scanf("%d %d", &n, &m);

    int v1, v2;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d", &v1, &v2);

        list_adj[v1].push_back(v2);
        list_adj[v2].push_back(v1);

    }
    
    int cont = 0;
    for (int i = 1; i <= n; i++) {

        if (componente[i]) continue;
        componente[i] = 1;
        cont++;

        dfs(i);
    }

    printf("%d\n", cont);
    
    return 0;
}

