//https://olimpiada.ic.unicamp.br/pratique/ps/2017/f2/mapa/

#include <cstdio>
#include <queue>

using namespace std;

const int maxn = 100+2;

int l, c;
char mapa[maxn][maxn];
queue<pair<int, int>> fila;
int vis[maxn][maxn];

int main() {

    scanf("%d %d", &l, &c);

    int x, y;
    for (int i = 1; i <= l; i++) {
        for (int j = 1; j <= c; j++) {
            scanf(" %c", &mapa[i][j]);

            if (mapa[i][j] == 'o') x = i, y = j;
        }
    }

    int dx[] = {-1, 1, 0, 0};
    int dy[] = {0, 0, -1, 1};

    fila.push({x, y});
    int ansx, ansy;
    while (!fila.empty()) {

        x = fila.front().first;
        y = fila.front().second;
        fila.pop();

        if (vis[x][y]) continue;
        vis[x][y] = 1;

        ansx = x;
        ansy = y;

        //Vizinhos
        for (int i = 0; i < 4; i++) {
            int xv = x+dx[i];
            int yv = y+dy[i];

            if (xv < 1 || yv < 1 || xv > l || yv > c) continue;

            if (mapa[xv][yv] == 'H') fila.push({xv, yv});
        }
    }
    printf("%d %d\n", ansx, ansy);
    return 0;
}