// https://neps.academy/br/exercise/65

#include <cstdio>
#include <queue>

using namespace std;

typedef pair<int, pair<int, int>> pipii;
typedef pair<int, int> pii;

const int maxn = 110;
const int inf = 1e9;

int n;
int mapa[maxn][maxn];
int dist[maxn][maxn];
int mark[maxn][maxn];

priority_queue<pipii, vector<pipii>, greater<pipii>> fila;

void visita(int x, int y, int l, int c) {
   
    if (l < 0 || c < 0) return;
    if (l > n-1 || c > n-1) return;

    if (dist[l][c] > dist[x][y] + mapa[l][c]) {
        dist[l][c] = dist[x][y] + mapa[l][c];
        fila.push({dist[l][c], {l, c}});
    }
    
}

int main() {

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mapa[i][j]);
            dist[i][j] = inf;
        }
    }

    dist[0][0] = 0;
    fila.push({0, {0, 0}});

    while (!fila.empty()) {

        int x = fila.top().second.first;
        int y = fila.top().second.second;
        fila.pop();

        if (mark[x][y]) continue;
        mark[x][y] = 1;

        //Visitar adjacentes ortogonais
        visita(x, y, x-1, y);
        visita(x, y, x+1, y);
        visita(x, y, x, y-1);
        visita(x, y, x, y+1);
    }

    printf("%d\n", dist[n-1][n-1]);


}