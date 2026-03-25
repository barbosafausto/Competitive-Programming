// https://cses.fi/problemset/task/1744

#include <cstdio>

int a, b;
int dp[501][501];

int main() {

    scanf("%d %d", &a, &b);

    if (a < b) swap(a, b);

    //5 x 3 -> 3 x 3 e 2 x 3, 2 x 2 e 2 x 1, 1 x 1 e 1 x 1
    for (int i = 1; i <= a; i++) {
       for (int j = i; j <= a; j++)  {

           if (i == j) continue;
            
           dp[i][j] = dp[i][j-i] + 1;

           dp[j][i] = dp[i][j] //Inverter os lados não faz diferença
            
       }
    }

    printf("%d\n", dp[a][b]);
}