#include <cstdio>
#include <vector>

using namespace std;

const int maxe = 1e3;

int e, d, m;
int gosta[maxe][maxe];
int nao_gosta[maxe][maxe];
int qtd[maxe];

int calcula(int i, int j, int k) {

    int ans = 0;
    ans += qtd[i] - gosta[i][j] - gosta[i][k];
    ans += qtd[j] - gosta[i][j] - gosta[j][k];
    ans += qtd[k] - gosta[i][k] - gosta[j][k];

    for (int a = 1; a <= e; a++) {

        if (gosta[i][a]) {
            gosta[i][a] = 0;
            qtd[i]--; 
            
            gosta[a][i] = 0;
            qtd[a]--;
        }

        if (gosta[j][a]) {
            gosta[j][a] = 0;
            qtd[j]--;

            gosta[a][j] = 0;
            qtd[a]--;
        }

        if (gosta[k][a]) {
            gosta[k][a] = 0;
            qtd[k]--;

            gosta[a][k] = 0;
            qtd[a]--;
        }
    }

    return ans;
}

int main() {

    scanf("%d %d %d", &e, &m, &d);

    int x, y;
    for (int i = 1; i <= m; i++) {
        scanf("%d %d", &x, &y);
        
        gosta[x][y] = 1;
        gosta[y][x] = 1;

        qtd[x]++;
        qtd[y]++;
    }

    for (int i = 1; i <= d; i++) {
        scanf("%d %d", &x, &y);
        
        nao_gosta[x][y] = 1;
        nao_gosta[y][x] = 1;
    }
    
    int i, j, k, ans = 0;
    for (int i = 1; i <= e/3; i++) {
        scanf("%d %d %d", &i, &j, &k);

        if (nao_gosta[i][j]) ans++;
        if (nao_gosta[i][k]) ans++;
        if (nao_gosta[j][k]) ans++;

        ans += calcula(i, j, k);
    }

    printf("%d\n", ans);
}