// http://open.kattis.com/problems/fire2

#include <cstdio>
#include <vector>
#include <queue>

using namespace std;

typedef pair<int, int> pii;

const int maxn = 1e3+10;

int n, w, h;

char mapa[maxn][maxn];
int tempo[maxn][maxn];
queue<pii> fila;

int visita(pii coord) {

    int dy[4] = {0, 0, -1, 1};
    int dx[4] = {-1, 1, 0, 0};

    int y = coord.first;
    int x = coord.second;

    for (int i = 0; i < 4; i++) {
        int l = y+dy[i];
        int c = x+dx[i];

        if (c < 1 || c > w || l < 1 || l > h) {

            if (mapa[y][x] == '@') return 1;
            
            continue;
        }

        if (mapa[l][c] == '.') {

            mapa[l][c] = mapa[y][x];
            tempo[l][c] = tempo[y][x]+1;
            fila.push({l, c});
        }
    }
    return 0;
}

int main() {

    scanf("%d", &n);
    while(n--) {

        scanf("%d %d", &w, &h);

        vector<pii> fogo;
        pii eu;
        for (int i = 1; i <= h; i++) {
            for (int j = 1; j <= w; j++) {
                scanf(" %c", &mapa[i][j]);

                if (mapa[i][j] == '*') fogo.push_back({i, j}), tempo[i][j] = 0;
                else if (mapa[i][j] == '@') eu = {i, j}, tempo[i][j] = 0;

            }
        }

        for (auto f:fogo) fila.push(f);
        fila.push(eu);
        
        int flag = 0;
        while (!fila.empty()) {

            pii atual = fila.front();
            fila.pop();

            if (flag = visita(atual)) {

                printf("%d\n", tempo[atual.first][atual.second]+1);
                break;
            }
            for (int i = 1; i <= h; i++) {
                for (int j = 1; j <= w; j++) {
                    printf("%c", mapa[i][j]);

                }
                printf("\n");
            }
            printf("\n");
        }
        if (!flag) printf("IMPOSSIBLE\n");

        while(!fila.empty()) fila.pop();
    }
    return 0;
}