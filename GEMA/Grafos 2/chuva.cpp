#include <bits/stdc++.h>

using namespace std;

//Chuva
//https://neps.academy/br/exercise/469

const int maxn = 500+5;

using pii = pair<int, int>;
#define fr first;
#define sc second;

int n, m;

char parede[maxn][maxn];
pii start;

bool valid(int x, int y) {

    if (y < 1 || x > n || y > m) return false;

    return true;
}

int main() {

    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {

            scanf(" %c", &parede[i][j]);

            if (parede[i][j] == 'o') start = {i, j};
        }
    }

    //BFS
    queue<pii> fila;
    fila.push(start);

    //Down, Left, Right
    int di[] = {1, 0, 0};
    int dj[] = {0, -1, 1};

    while (!fila.empty()) {

        int i = fila.front().fr;
        int j = fila.front().sc;
        fila.pop();

        //Vamos analisar a célula de baixo
        int x = i+di[0];
        int y = j+dj[0];

        if (!valid(x, y)) continue;

        if (parede[x][y] == '.') {

            parede[x][y] = 'o';
            fila.push({x, y});
        }

        else if (parede[x][y] == '#') { //Prateleira: vamos para os lados
            for (int k = 1; k < 3; k++) {
                x = i+di[k];
                y = j+dj[k];

                if (!valid(x, y)) continue;

                if (parede[x][y] == '.') {

                    parede[x][y] = 'o';
                    fila.push({x, y});                
                }
            }
        }
    }

    //Resultado
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {

            printf("%c", parede[i][j]);
        }
        printf("\n");
    }

    
    
}