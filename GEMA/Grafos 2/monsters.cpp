#include <bits/stdc++.h>

using namespace std;

//Monsters
//https://cses.fi/problemset/task/1194

using pii = pair<int, int>;
#define fr first
#define sc second

const int maxn = 1e3+5;

int n, m;
char grid[maxn][maxn];

queue<pii> fila;
pii pai[maxn][maxn]; //Achar o caminho
int dist[maxn][maxn]; //Calcular o tamanho do camminho
pii finish;

bool out_of_grid(int x, int y) {

    if (x < 1 || y < 1 || x > n || y > m) return true;

    return false;
}

char action(int k) {

    if (k == 0) return 'U';
    if (k == 1) return 'D';
    if (k == 2) return 'L';

    return 'R';
}

bool try_escape() {
    
    int di[] = {-1, 1, 0, 0};
    int dj[] = {0, 0, -1, 1};

    bool escaped = false;
    while (!fila.empty()) {

        int i = fila.front().fr;
        int j = fila.front().sc;
        fila.pop();
        
        for (int k = 0; k < 4; k++) {

            int x = i + di[k];
            int y = j + dj[k];

            bool out = out_of_grid(x, y);

            if (out) { 
                if (grid[i][j] != 'M') { //Não é monstro, então escapamos

                    finish = {i, j}; //Saída
                    escaped = true;
                    break;
                }
            } 

            else if (grid[x][y] == '.') { //Propagação da BFS

                pai[x][y] = {i, j};
                dist[x][y] = dist[i][j] + 1;

                fila.push({x, y});

                if (grid[i][j] == 'M') {
                    grid[x][y] = 'M';
                }

                else grid[x][y] = action(k);
            }
        }
        if (escaped) break;
    }

    return escaped;
}

void print_path() {

    int i = finish.fr;
    int j = finish.sc;

    printf("%d\n", dist[i][j]);

    stack<char> path;
    while (pai[i][j].fr != 0) {

        path.push(grid[i][j]);

        int tmp = i;
        i = pai[i][j].fr;
        j = pai[tmp][j].sc;
    }

    while (!path.empty()) {

        printf("%c", path.top());
        path.pop();
    }
    printf("\n");
}

int main() {
    
    scanf("%d %d", &n, &m);

    //Input
    pii start;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            scanf(" %c", &grid[i][j]);

            if (grid[i][j] == 'M') fila.push({i, j});
            else if (grid[i][j] == 'A') start = {i, j};
        }
    }
    fila.push(start);


    //Multi-source BFS
    if (!try_escape()) printf("NO\n");
    else {
        
        printf("YES\n");
        print_path();
    }

    return 0;
}