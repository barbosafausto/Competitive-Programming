#include <bits/stdc++.h>

using namespace std;

//Labirinto
//https://cses.fi/problemset/task/1193

using pii = pair<int, int>;
#define fr first
#define sc second

const int maxn = 1e3+10;

int n, m;
char mapa[maxn][maxn];

pii start, finish;
tuple<int, int, int> pai[maxn][maxn];
bool ans = false;

char solve_action(int k) {

    if (k == 0) return 'U';
    if (k == 1) return 'D';
    if (k == 2) return 'L';

    return 'R';
}

bool valid(int x, int y) {

    if (x < 1 || y < 1 || x > n || y > m) return false;

    if (mapa[x][y] != '.' && mapa[x][y] != 'B') return false;

    return true;
}

void find_path() {

    queue<pii> fila;
    fila.push(start);

    pai[start.fr][start.sc] = {0, 0, 0};

    //Up, Down, Left, Right
    int di[] = {-1, 1, 0, 0};
    int dj[] = {0, 0, -1, 1};

    while (!fila.empty()) {

        int i = fila.front().fr;
        int j = fila.front().sc;
        fila.pop();

        int x, y;
        for (int k = 0; k < 4; k++) {

            x = i+di[k];
            y = j+dj[k];
            
            if (!valid(x, y)) continue; //Verifica se coordenada é válida

            pai[x][y] = {i, j, get<2>(pai[i][j]) + 1}; //Pai registrado
            
            if (mapa[x][y] == 'B') { //Deu certo

                mapa[x][y] = solve_action(k);
                
                ans = true;
                break;
            }
            else { //Registramos novo destino

                mapa[x][y] = solve_action(k);
                fila.push({x, y});
            }
        }
        if (ans) break;
    }
}

void print_path() {

    printf("YES\n");

    //Backtracking
    int i = finish.fr;
    int j = finish.sc;

    stack<char> path; //Vamos colocar a sequência numa pilha para imprimi-la invertida

    printf("%d\n", get<2>(pai[i][j]));
    while (get<0>(pai[i][j]) != 0) {

        path.push(mapa[i][j]);

        int tmp = i; //Temporário, pra lembrar de i atual
        i = get<0>(pai[i][j]);
        j = get<1>(pai[tmp][j]);
    }

    while (!path.empty()) {

        printf("%c", path.top()); //Impressão da sequência correta
        path.pop();
    }
    printf("\n");
}

int main() {

    scanf("%d %d", &n, &m);

    //Input
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            
            scanf(" %c", &mapa[i][j]);

            if (mapa[i][j] == 'A') start = {i, j};
            else if (mapa[i][j] == 'B') finish = {i, j};
        }
    }

    //BFS
    find_path();

    //Resultado
    if (!ans) printf("NO\n");
    else print_path();

    return 0;
}