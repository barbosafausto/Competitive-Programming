#include <cstdio>
#include <queue>

using namespace std;

typedef pair<int, int> pii;
typedef pair<int, pii> pipii;

int main() {

    int n, m;
    scanf("%d %d", &n, &m);

    int monstros[n+1][m+1];
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            scanf("%d", &monstros[i][j]);            
        }
    }

    //Vizinhos;
    int dx[] = {-1, 1, 0, 0};
    int dy[] = {0, 0, -1, 1};

    long long ans, res[n+1][m+1];
    int calc[n+1][m+1] = {0};

    for (int i = 1; i <= n; i++)  {
        for (int j = 1; j <= m; j++)  {

            if (calc[i][j]) continue;
            ans = monstros[i][j];
            
            int vis[n+1][m+1] = {0};

            priority_queue<pipii, vector<pipii>, greater<pipii>> batalhas;
            batalhas.push({monstros[i][j], {i, j}});
            
            int ci = i, cj = j;
            while (!batalhas.empty()) {

                int x = batalhas.top().second.first;
                int y = batalhas.top().second.second;
                batalhas.pop();

                if (x != ci || y != cj) {

                    if (ans >= monstros[x][y]) ans += monstros[x][y];
                    else {
                        res[ci][cj] = ans;
                        calc[ci][cj] = 1;

                        ans += monstros[x][y];
                        ci = x;
                        cj = y;
                    }
                }

                for (int k = 0; k < 4; k++) {

                    int vx = x+dx[k];
                    int vy = y+dy[k];

                    if (vx < 1 || vy < 1 || vx > n || vy > m) continue;

                    if (vis[vx][vy]) continue;
                    vis[vx][vy] = 1;

                    batalhas.push({monstros[vx][vy], {vx, vy}});
                }
            }
            calc[ci][cj] = 1;
            res[ci][cj] = ans;
        }   
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            printf("%lld", res[i][j]);

            if (j == m) printf("\n");
            else printf(" ");
        }
    }

    return 0;
}