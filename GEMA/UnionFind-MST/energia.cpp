#include <bits/stdc++.h>

using namespace std;

const int maxn = 3e5+5;
const int maxl = 25;

typedef struct Estrada {

    int pai;
    int node;
    int k;
    int pontos;
} estrada;

int n, m, q;

estrada node[4*maxn]; //Árvore
int ans[maxl][4*maxn]; //Binary Lifting
int pai[4*maxn]; //find() eficiente

int virtual_node;

vector<estrada> estradas;

int find(int x) {

    if (pai[x] == x) return x;

    return pai[x] = find(pai[x]);
}

void join(int x, int y, int k) {

    x = find(x);
    y = find(y);

    node[x].pai = node[y].pai = virtual_node;

    pai[x] = pai[y] = virtual_node;
    pai[virtual_node] = virtual_node;

    node[virtual_node].node = node[virtual_node].pai = virtual_node;
    node[virtual_node].k = k;
    node[virtual_node].pontos = node[x].pontos + node[y].pontos;

    virtual_node++;
}

int dfs(int u, int X) {

    if (node[u].pai == u) return node[u].pontos;

    if (node[ node[u].pai ].k <= X)
        return dfs(node[u].pai, X);

    return node[u].pontos;
}

int solve(int A, int X) {

    for (int i = maxl-1; i >= 0; i--) {

        int ancestral = ans[i][A];

        if (node[ancestral].k <= X)
            A = ancestral;
    }

    return node[A].pontos;
}

int main() {

    scanf("%d %d", &n, &m);
    virtual_node = n+1; 

    //Preenchemo dos nós não-virtuais (reais)
    for (int i = 1; i <= n; i++) {
        
        node[i] = {i, i, 0}; //Ele é pai de si mesmo, k = 0
        scanf("%d", &node[i].pontos);
    }


    int u, v, w;
    for (int i = 0; i < m; i++) {

        scanf("%d %d %d", &u, &v, &w);
        estradas.push_back({u, v, w});
    }

    //Kruskal's Reconstruction Tree
    sort(estradas.begin(), estradas.end(), [](estrada a, estrada b) { return a.k < b.k; });

    for (int i = 1; i <= 4*n; i++) 
        pai[i] = i;

    for (int i = 0; i < m; i++) {

        int u = estradas[i].pai;
        int v = estradas[i].node;
        int k = estradas[i].k;

        if (find(u) != find(v))
            join(u, v, k);
    }

    //Árvore feita; hora de fazer o Binary Lifting
    for (int i = 1; i < virtual_node; i++)
        ans[0][i] = node[i].pai;

    for (int i = 1; i < maxl; i++)
        for (int j = 1; j < virtual_node; j++)
            ans[i][j] = ans[i-1][ ans[i-1][j] ];


    scanf("%d", &q);
    int ultima_resposta = 0;
    int A, X;
    while (q--) {

        scanf("%d %d", &A, &X);
        X += ultima_resposta;

        ultima_resposta = solve(A, X);
        printf("%d\n", ultima_resposta);
    }

    return 0;
}
