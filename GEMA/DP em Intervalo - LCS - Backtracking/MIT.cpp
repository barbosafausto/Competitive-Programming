#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e5+5;
const int inf = 2e9;

int t, n;
vector<int> tree[maxn];
char tipo[maxn];

typedef struct Custo {

    int P;
    int S;
} custo;

custo dfs(int u, int p) {

    custo atual;
    if (tipo[u] == 'C') 
        atual = {0, 0}; //Pode ser qualquer coisa

    else if (tipo[u] == 'S') 
        atual = {inf, 0}; //Só pode ser silencioso

    else
        atual = {0, inf}; //Só pode ser party


    for (auto v:tree[u]) {

        if (v == p) continue;

        custo volta = dfs(v, u);

        if (tipo[u] == 'S') { //Só pode ser silencioso

            atual.S += min(volta.S, volta.P + 1); //Vamos com o mínimo entre o de baixo ser S ou P.
        }

        else if (tipo[u] == 'P') { //Só pode ser silencioso

            atual.P += min(volta.P, volta.S + 1);
        }

        else if (tipo[u] == 'C') { //Pode ser qualquer um

            atual.P += min(volta.P, volta.S + 1);
            atual.S += min(volta.S, volta.P + 1);
        }
    }

    if (atual.P > inf) atual.P = inf;
    if (atual.S > inf) atual.S = inf;

    return atual;
}

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);

        int a;
        for (int i = 2; i <= n; i++) {
            scanf("%d", &a);

            tree[a].push_back(i);
            tree[i].push_back(a);

        }

        for (int i = 1; i <= n; i++)
            scanf(" %c", &tipo[i]);

        custo res = dfs(1, 0);
        printf("%d\n", min(res.P, res.S));
        
        for (int i = 1; i <= n; i++)
            tree[i].clear();     
    }

    return 0;
}