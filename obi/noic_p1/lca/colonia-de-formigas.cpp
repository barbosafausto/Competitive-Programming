// https://neps.academy/br/exercise/333

#include <cstdio>
#include <vector>

using namespace std;

typedef pair<int, int> pii;

const int maxn = 1e5+10;
const int maxl = 17;

int n, q;
vector<pii> colonia[maxn];

int ans[maxl][maxn], nivel[maxn];
long long dist[maxn];

int lca(int u, int v) {

    if (nivel[u] < nivel[v]) swap(u, v);

    for (int i = maxl-1; i >= 0; i--) {
        if (nivel[u] - (1 << i) >= nivel[v])
            u = ans[i][u];
    }

    if (u == v) return u;

    for (int i = maxl-1; i >= 0; i--) {
        if (ans[i][u] != -1 && ans[i][u] != ans[i][v]) {
            u = ans[i][u];
            v = ans[i][v];
        }
    }

    return ans[0][u];
}

void dfs(int p) {

    for (auto v:colonia[p]) {
        
        int f = v.first;
        int w = v.second;

        if (f == 0) continue; //O formigueiro mais antigo não tem ancestral

        if (ans[0][f] == -1) { //Se eu não defini o ancestral imediato do filho

            ans[0][f] = p; //p será esse ancestral
            dist[f] = dist[p] + w; //distãncia de f à origem
            nivel[f] = nivel[p] + 1; 
            dfs(f);
        }
    }
}


int main() {

    scanf("%d", &n);
    while (n) {

        int f, w;
        for (int i = 1; i <= n-1; i++) { //Arvore construída
            scanf("%d %d", &f, &w);

            colonia[f].push_back({i, w});
            colonia[i].push_back({f, w});
            
        }

        //Vamos definir o ancestral imediato de cada formigueiro, começando do zero
        for (int i = 0; i <= n; i++) //A priori, nenhum formigueiro ancestral está definido
            ans[0][i] = -1;          

        dfs(0); //Vamos definir o pai de cada formigueiro

        //Agora, vamos definir o 2^a-ésimo ancestral de cada formigueiro
        for (int a = 1; a < maxl; a++) {
            for (int i = 1; i <= n; i++)
                ans[a][i] = ans[a-1][ans[a-1][i]];
        }

        //Agora começam as queries
        scanf("%d", &q);
        int s, t;
        long long ans;
        for (int i = 1; i <= q; i++) { //Achando lca para calcular dist
            
            scanf("%d %d", &s, &t);
            ans = dist[s] + dist[t] - 2*dist[lca(s, t)];

            printf("%lld", ans);

            if (i < q) printf(" ");
            else printf("\n");
        }

        for (int i = 0; i < n; i++) colonia[i].clear();
        scanf("%d", &n);
    }

    return 0;
}