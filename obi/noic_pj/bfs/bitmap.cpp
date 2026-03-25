//https://www.spoj.com/problems/BITMAP/

#include <cstdio>
#include <queue>

using namespace std;

typedef pair<int, int> pii;

const int maxn = 182+5;
const int inf = 400;

int t, n, m;
char bitmap[maxn][maxn];
int dist[maxn][maxn];

int main() {

    scanf("%d", &t);

    while (t--) {
        scanf("%d %d", &n, &m);

        queue<pii> fila; //coordenadas

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                scanf(" %c", &bitmap[i][j]);

                if (bitmap[i][j] == '1') fila.push({i, j}), dist[i][j] = 0;
                else dist[i][j] = inf;

            }
        }

        //Partiu bfs
        while (!fila.empty()) {

            int i = fila.front().first;
            int j = fila.front().second;

            fila.pop();

            int di[] = {-1, 1, 0, 0};
            int dj[] = {0, 0, -1, 1};

            for (int a = 0; a < 4; a++) {

                int x = i+di[a], y = j+dj[a];

                if (x < 1 || x > n || y < 1 || y > m) continue;

                if (dist[x][y] > dist[i][j] + 1) {

                    dist[x][y] = dist[i][j] + 1;

                    fila.push({x, y});                        
                }
            }
        }
        
        //Resposta
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                printf("%d", dist[i][j]);

                if (j == m) printf("\n");
                else printf(" ");
            }
        }
    }
    return 0;
}