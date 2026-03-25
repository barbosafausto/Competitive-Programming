#include <bits/stdc++.h>

using namespace std;

//D. Sasha and a Walk in the City
//https://codeforces.com/problemset/problem/1929/D

const int maxn = 3e5+5;
const int mod = 998244353;

int t, n;

vector<int> tree[maxn];

int dp[maxn]; //Ideia: dp[u] guarda a quantidade de caminhos bons na subárvore de u, incluindo u
int ans;

void dfs(int u, int p) {
    
    dp[u] = 0;
    for (auto v:tree[u]) {

        if (v == p) continue;

        dfs(v, u); //Vamos olhar esse ramo

        dp[u] = (dp[u] + 1LL * dp[u]*dp[v] + dp[v]) % mod; //a ideia é colocar no máximo 1 nó de cada subárvore nos sets

        //Dados os grupos possíveis guardados em dp[u] (contêm apenas 1 perigoso por subárvore), todos eles formam um caminho bom se combinados com u
        //É possível ter 2 nós perigosos em todos esses sets (u + set)
        ans = (ans + dp[v]) % mod;
    }

    dp[u] = (dp[u] + 1) % mod; //Incluo o próprio u como set bom

}


int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);

        int u, v;
        for (int i = 1; i < n; i++) {
            scanf("%d %d", &u, &v);

            tree[u].push_back(v);
            tree[v].push_back(u);
        }

        ans = 0;
        dfs(1, 0);

        ans = (ans + dp[1] + 1) % mod; //+1: set vazio

        printf("%d\n", ans);

        for (int i = 1; i <= n; i++) tree[i].clear();
    }
    
    return 0;
}