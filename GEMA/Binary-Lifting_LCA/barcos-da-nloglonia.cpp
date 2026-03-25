#include <bits/stdc++.h>

using namespace std;

//Barcos da Nloglônia
//https://neps.academy/br/exercise/2439

const int maxn = 1e5+5;
const int maxl = 20;

int n, b, c;
int componente[maxn], nivel[maxn];

typedef struct Caminho {
    
    int a;
    int w; //Maior aresta no caminho até o ancestral

} caminho;
caminho ans[maxl][maxn];

typedef struct Barco {

    int i;
    int j;
    int p;
} barco;
vector<barco> barcos;

vector<caminho> mst[maxn];

int find(int x) {

    if (componente[x] == x) return x;

    return componente[x] = find(componente[x]);
}

void join(int x, int y) {

    x = find(x);
    y = find(y);

    componente[x] = y;
}

void dfs(int u) {

    for (auto V:mst[u]) {

        int v = V.a;
        int w = V.w;

        if (v == ans[0][u].a) continue;
        
        
        //O pai v é u, com arestas mínima igual a w.
        ans[0][v] = {u, w}; 
        nivel[v] = nivel[u] + 1;

        dfs(v);
    }
}

int lca(int x, int y) {

    if (nivel[x] < nivel[y]) swap(x, y);

    int resp = 2e9; //Será a resposta

    for (int i = maxl-1; i >= 0; i--) {

        if (nivel[x] - (1 << i) >= nivel[y]) { //Se for maior ou igual ao nível de y

            resp = min(resp, ans[i][x].w); //Aresta mínima neste caminho
            x = ans[i][x].a; //Atualizo x

        }
    }

    if (x == y) //Se y é um anscestral direto de x, já podemos retornar
        return resp;

    
    //Se não é ancestral direto, estão nivelados. Vamos subir 
    for (int i = maxl-1; i >= 0; i--) {

        if (ans[i][x].a != ans[i][y].a) {

            resp = min(resp, ans[i][x].w);
            x = ans[i][x].a;

            resp = min(resp, ans[i][y].w);
            y = ans[i][y].a;
        }
    }

    //Se deu tudo certo, então o LCA será um nível acima de x e y

    resp = min(resp, ans[0][x].w);
    resp = min(resp, ans[0][y].w);

    return resp;
}

int main() {

    scanf("%d %d", &n, &b);

    int i, j, p;
    for (int k = 1; k <= b; k++) {

        scanf("%d %d %d", &i, &j, &p);
        barcos.push_back({i, j, p});
    }
    
    //Queremos a maximum spanning tree
    sort(barcos.begin(), barcos.end(), [](barco i, barco j) { return i.p > j.p; });
    
    //Union-Find
    for (int k = 1; k <= n; k++)
        componente[k] = k;

    for (int k = 0; k < b; k++) {

        i = barcos[k].i;
        j = barcos[k].j;
        p = barcos[k].p;

        if (find(i) != find(j)) {
            
            join(i, j);

            mst[i].push_back({j, p});
            mst[j].push_back({i, p});
        }
    }

    //Vamos enraizar a árvore em 1.
    dfs(1);

    //Com isso, vamos popular a tabela do binary lifting
    for (int l = 1; l < maxl; l++) {
        for (int u = 1; u <= n; u++) {
    
            ans[l][u].a = ans[l-1][ ans[l-1][u].a ].a; 
            ans[l][u].w = min(ans[l-1][u].w, ans[l-1][ ans[l-1][u].a ].w); //Guardo sempre a aresta mínima do caminho (gargalo)
        }
    }


    //Agora, vamos para as consultas
    scanf("%d", &c);
    int x, y;
    while (c--) {

        scanf("%d %d", &x, &y);
        printf("%d\n", lca(x, y));
    }

    return 0;
}