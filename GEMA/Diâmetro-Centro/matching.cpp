#include <bits/stdc++.h>

using namespace std;

const int maxn = 2e5+10;

int n;
vector<int> tree[maxn]; 

int dp[maxn][2]; //dp[i][1]: máximo de pares na subárvore de i, incluindo i em um par.

void dfs(int u, int p) {

    if (tree[u].size() == 1 and tree[u][0] == p) { //Folha
        
        //Não tenho filhos para parear com a folha, então apenas retorno.
        return;
    }

    int qtd_nao_inclusos = 0;
    int menor_diff = 2e9;

    for (auto v:tree[u]) {

        if (v == p) continue; //Não podemos voltar ao pai

        dfs(v, u);

        dp[u][0] += max(dp[v][0], dp[v][1]); //u herda todos os pares de sua subárvore

        if (dp[v][1] >= dp[v][0]) {

            dp[u][1] += dp[v][1]; //idem

            
            if (dp[v][1] - dp[v][0] < menor_diff) 
                menor_diff = dp[v][1] - dp[v][0];
        }
        
        else {
            
            dp[u][1] += dp[v][0];
            qtd_nao_inclusos++;
        }
    }

    if (qtd_nao_inclusos == 0) { 
        
        //Não temos ninguém sobrando pra parear com u, então vamos escolher um incluso e não incluí-lo.
        dp[u][1] -= menor_diff;
    }

    dp[u][1]++; //Incluir u resulta em um novo par.
}

int main() {

    scanf("%d", &n);

    int a, b;
    for (int i = 1; i < n; i++) {

        scanf("%d %d", &a, &b);

        tree[a].push_back(b);
        tree[b].push_back(a);
    }

    dfs(1, 0);

    printf("%d\n", max(dp[1][0], dp[1][1]));

    return 0;
}