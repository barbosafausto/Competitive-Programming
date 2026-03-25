//https://olimpiada.ic.unicamp.br/pratique/pj/2011/f2/gincana/

#include <cstdio>
#include <vector>
#include <queue>

using namespace std;

const int maxn = 1e3+10;

int n, m;
vector<int> relacoes[maxn];
int grupo[maxn];
queue<int> fila;

int main() {

    scanf("%d %d", &n, &m);

    int i, j;
    for (int k = 1; k <= m; k++) {
        scanf("%d %d", &i, &j);

        relacoes[i].push_back(j);
        relacoes[j].push_back(i);
    }

    int cont = 0;
    for (int i = 1; i <= n; i++) {

        if (grupo[i]) continue;

        cont++;
        fila.push(i);

        while (!fila.empty()) {

            int u = fila.front();
            fila.pop();
            
            for (auto v:relacoes[u]) {
                if (!grupo[v]) {
                    grupo[v] = 1;
                    fila.push(v);
                }
            }
        }
    }
    printf("%d\n", cont);
    return 0;
}