#include <bits/stdc++.h>

using namespace std;

//Quantum Superposition
//https://open.kattis.com/problems/quantumsuperposition

const int maxn = 1e3+5;

int n1, n2, m1, m2, Q;

vector<int> dag1[maxn], dag2[maxn];

int vis1[maxn][maxn], vis2[maxn][maxn];
int dp[2*maxn][2];
set<int> aux;

void dfs1(int u, int steps) {

    if (vis1[u][steps]) return; //Se já visitei u com a mesma qtdd de passos, a resposta será igual
    vis1[u][steps] = 1;

    if (u == n1) {

        dp[steps][0] = 1; //Essa quantidade de passos é válida no universo 1.
        return;
    }

    for (auto v:dag1[u]) {
        dfs1(v, steps + 1);
    }
}

void dfs2(int u, int steps) {

    if (vis2[u][steps]) return;
    vis2[u][steps] = 1;

    if (u == n2) {

        aux.insert(steps);
        return;
     } //O set guarda as distâncias válidas no universo 2.

    for (auto v:dag2[u]) {
        dfs2(v, steps + 1);
    }
}

int main() {

    scanf("%d %d %d %d", &n1, &n2, &m1, &m2);
    
    int a, b;
    for (int i = 1; i <= m1; i++) {

        scanf("%d %d", &a, &b);
        dag1[a].push_back(b);        
    }

    for (int i = 1; i <= m2; i++) {

        scanf("%d %d", &a, &b);
        dag2[a].push_back(b);        
    }

    dfs1(1, 0);
    dfs2(1, 0);


    //Agora, vamos tabelas as possibilidades de somas em O(n²)
    for (auto v:aux) {

        for (int p = n1; p >= 0; p--) {

            if (dp[p][0] == 1) //Se p é um caminho válido no universo 1
                dp[p + v][1] = 1; //p + v é uma soma válida
        }
    }


    scanf("%d", &Q);
    int q;
    while (Q--) {
        scanf("%d", &q);

        if (dp[q][1]) printf("Yes\n");
        else printf("No\n");
    }

    return 0;
}