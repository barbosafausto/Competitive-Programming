#include <bits/stdc++.h>

using namespace std;

//Toca do Saci
//https://neps.academy/br/exercise/

const int maxn = 1e3+5;

using pii = pair<int, int>;
#define fr first
#define sc second

int n, m;
int mapa[maxn][maxn];
int sala[maxn][maxn];

pii start, finish;

bool valid(int x, int y) {

    if (x < 1 || y < 1 || x > n || y > m || mapa[x][y] != 1) return false;

    return true;
}

int main() {

    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            scanf("%d", &mapa[i][j]);

            if (mapa[i][j] == 2) start = {i, j}, sala[i][j] = 1;
            
            //Escolhi marcar o final como 1 para a BFS considerar essa célula
            else if (mapa[i][j] == 3) finish = {i, j}, mapa[i][j] = 1; 
        }
    }

    //BFS
    queue<pii> fila;
    fila.push(start);

    int di[] = {-1, 1, 0, 0};
    int dj[] = {0, 0, -1, 1};

    while (!fila.empty()) {

        int i = fila.front().fr;
        int j = fila.front().sc;        
        fila.pop();

        int x, y;
        for (int k = 0; k < 4; k++) {

            x = i + di[k];
            y = j + dj[k];

            if (!valid(x, y)) continue;
            mapa[x][y] = -1; //Sala visitada

            sala[x][y] = sala[i][j] + 1;
            fila.push({x, y});            

            if (x == finish.fr && y == finish.sc) break; //Chegamos ao final
        }
    }

    //Resultado
    printf("%d\n", sala[finish.fr][finish.sc]);

    return 0;
}