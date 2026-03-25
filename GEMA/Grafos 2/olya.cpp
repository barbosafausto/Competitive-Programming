#include <bits/stdc++.h>

using namespace std;

//D. Olya and Energy Drinks
//https://codeforces.com/contest/877/problem/D

const int maxn = 1e3+5;

using pii = pair<int, int>;
#define fr first
#define sc second

int n, m, k;
char room[maxn][maxn];
int tempo[maxn][maxn];

pii start, finish;

bool valid(int x, int y) {

    if (x < 1 || y < 1 || x > n || y > m) return false;

    if (tempo[x][y] != 0) return false;

    return true;
}

bool find_path() {

    queue<pii> fila;
    fila.push(start);

    int di[] = {-1, 1, 0, 0};
    int dj[] = {0, 0, -1, 1};

    bool found = false;
    while (!fila.empty()) {

        int i = fila.front().fr;  
        int j = fila.front().sc;  
        fila.pop();

        int x, y;
        for (int a = 0; a < 4; a++) { //Para cada direção possível
            for (int b = 1; b <= k; b++) { //Vou tentar todas os deslocamento possíveis para o segundo atual.

                x = i + di[a]*b; //O caminhos variam em [1, k]
                y = j + dj[a]*b;

                if (!valid(x, y)) continue;
                if (room[x][y] == '#') break;

                tempo[x][y] = tempo[i][j] + 1;
                fila.push({x, y});

                if (x == finish.fr and y == finish.sc) {

                    found = true;
                    break;
                }
            }
            if (found) break;
        }
        if (found) break;
    }

    return found;
}

int main() {

    scanf("%d %d %d", &n, &m, &k);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {

            scanf(" %c", &room[i][j]);
        }  
    }
    
    scanf("%d %d", &start.fr, &start.sc);
    scanf("%d %d", &finish.fr, &finish.sc);

    if(start == finish) {
        
        printf("0\n");
        return 0;
    }

    if (!find_path()) printf("-1\n");
    else printf("%d\n", tempo[finish.fr][finish.sc]);
    return 0;
}