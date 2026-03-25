#include <bits/stdc++.h>

using namespace std;

//Ladrilhos
//https://neps.academy/br/exercise/122

const int maxh = 200+5;
const int maxi = 4e4+5;
const int inf = 2e9;

using pii = pair<int, int>;
#define sc second
#define fr first

int h, l;
int parede[maxh][maxh];

int componente[maxh][maxh];
int area[maxi];

bool valid(int referencia, int x, int y) {

    if (x < 1 || y < 1 || x > h || y > l || parede[x][y] != referencia) return false;

    if (componente[x][y]) return false;

    return true;
}

int solve_area(int i, int j) {

    int referencia = parede[i][j]; //Referência para componente atual
    int tam_area = 1;

    int di[] = {-1, 1, 0, 0};
    int dj[] = {0, 0, -1, 1};

    queue<pii> fila;
    fila.push({i, j});

    while (!fila.empty()) {

        pii atual = fila.front();
        fila.pop();

        int x, y;
        for (int k = 0; k < 4; k++) {

            x = atual.fr + di[k];
            y = atual.sc + dj[k];

            if (!valid(referencia, x, y)) continue;

            tam_area++;
            componente[x][y] = 1;
            
            fila.push({x, y});
        }
    }
    return tam_area;
}

int main() {

    scanf("%d %d", &h, &l);

    //Input
    int maior = 0;
    for (int i = 1; i <= h; i++) {
        for (int j = 1; j <= l; j++) {
            scanf("%d", &parede[i][j]);

            if (parede[i][j] > maior) maior = parede[i][j];

        }
    }

    //Inicialização do tamanho das áreas
    for (int i = 0; i <= maior; i++) 
        area[i] = inf;

    //Multi-source BFS
    for (int i = 1; i <= h; i++) {
        for (int j = 1; j <= l; j++) {

            if (componente[i][j] != 0) continue;
            componente[i][j] = 1; 

            //Queremos a área mínima de cada cor
            area[ parede[i][j] ] = min(solve_area(i, j), area[ parede[i][j] ]);
        }
    }
    
    //Procuramos a menor área
    int menor = inf;
    for (int i = 0; i <= maior; i++) {
        if (area[i] < menor) menor = area[i];
    }
    printf("%d\n", menor);

   return 0; 
}