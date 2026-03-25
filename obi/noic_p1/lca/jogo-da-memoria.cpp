// https://olimpiada.ic.unicamp.br/pratique/p1/2014/f2/memoria/

#include <cstdio>
#include <vector>

using namespace std;

const int maxn = 5e4+10;
const int maxlog = 24;

int n;

vector<int> arvore[maxn];
vector<int> cartas[maxn/2];

int ancestral[maxlog][maxn];
int nivel[maxn];

void dfs(int p) {

    for (auto f:arvore[p]) {

        if (f == 1) continue;

        if (ancestral[0][f] == 0) { //Se pai não está definido
            ancestral[0][f] = p;
            nivel[f] = nivel[p]+1;

            dfs(f);
        }
    }
}

int lca(int u, int v) {

    if(nivel[u] < nivel[v]) swap(u, v);

    for (int i = maxlog-1; i >= 0; i--) {
        if (nivel[u] - (1 << i) >= nivel[v]) 
            u = ancestral[i][u];
    }

    if (u == v) return u;

    for (int i = maxlog-1; i >= 0; i--) {
        if (ancestral[i][u] != 0 && ancestral[i][u] != ancestral[i][v]) {
            u = ancestral[i][u];
            v = ancestral[i][v];
        }
    }
    return ancestral[0][u];
}

int main() {

    scanf("%d", &n);

    int num;
    for (int i = 1; i <= n; i++) {
        scanf("%d", &num); //Número da i-ésima carta

        cartas[num].push_back(i); //Guarda o índice da carta
    }


    int v1, v2;
    for (int i = 1; i < n; i++) {
        scanf("%d %d", &v1, &v2);

        arvore[v1].push_back(v2);
        arvore[v2].push_back(v1);
    }

    //Busca em profundidade para achar os pais de cada vértice
    dfs(1);

    for (int i = 1; i < maxlog; i++) {
        for (int v = 1; v <= n; v++) {
            ancestral[i][v] = ancestral[i-1][ancestral[i-1][v]];
        }
    }

    int dist = 0, ans;
    for (int i = 1; i <= n/2; i++) {

        ans = lca(cartas[i][0], cartas[i][1]);

        dist += nivel[cartas[i][0]] + nivel[cartas[i][1]] - 2*nivel[ans];
    }

    printf("%d\n", dist);
}