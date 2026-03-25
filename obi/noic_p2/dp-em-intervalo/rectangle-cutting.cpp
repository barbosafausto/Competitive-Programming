// https://cses.fi/problemset/task/1744

#include <cstdio>
#include <algorithm>

using namespace std;

int a, b;
int dp[501][501];

int menor(int i, int j) {

    int menor = 1e9;

    //Cortar o lado menor
    for (int v = 1; v < i; v++) {
        menor = min(menor, dp[v][j] + dp[i-v][j] + 1);
    }

    for (int v = 1; v < j; v++) {
        menor = min(menor, dp[i][v] + dp[i][j-v] + 1);
    }

    return menor;
}

int main() {

    scanf("%d %d", &a, &b);

    if (a < b) swap(a, b);

    for (int i = 1; i <= a; i++) {
       for (int j = i; j <= a; j++)  {

           if (i == j) continue;
            
           dp[i][j] = menor(i, j);

           dp[j][i] = dp[i][j]; //Inverter os lados não faz diferença
       }
    }

    printf("%d\n", dp[a][b]);
}