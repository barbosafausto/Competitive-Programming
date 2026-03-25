//https://atcoder.jp/contests/dp/tasks/dp_h

#include <cstdio>

using namespace std;

const int div = 1e9+7;
const int max = 1e3+10;

int h, w;
char grid[max][max];
int dp[max][max];

int main() {

    scanf("%d %d", &h, &w);

    for (int i = 1; i <= h; i++) {
        for (int j = 1; j <= w; j++) {
            
            scanf(" %c", &grid[i][j]);

        }
    }

    dp[1][1] = 1; //Começar em [1][1] é um caminho possível
    for (int i = 1; i <= h; i++) {
        for (int j = 1; j <= w; j++) {
            
            if (i+1 <= h && grid[i+1][j] == '.') {
                dp[i+1][j] = (dp[i+1][j] + dp[i][j]) % div; //Caminho possível
            }

            if (j+1 <= w && grid[i][j+1] == '.') {
                dp[i][j+1] = (dp[i][j+1] + dp[i][j]) % div; //Caminho possível
            }
        }
    }

    printf("%d\n", dp[h][w]);
}