#include <bits/stdc++.h>

using namespace std;

const int maxn = 20+1;
const int mod = 1e9+7;

int n, m;
vector<int> flights[maxn];

int dp[(1 << maxn)][maxn];

int main() {

    scanf("%d %d", &n, &m);

    int a, b;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d", &a, &b);
        flights[a].push_back(b);
    }


    //Começo na cidade 1
    dp[1][1] = 1;

    //Vou às demais cidades, mas nunca saio de n
    for (int mask = 1; mask < (1 << n); mask++) {
        if (!(mask & 1)) continue; //Se eu não tiver visitado a cidade 1, não é válido

        for (int c = 1; c < n; c++) {
            if (mask & (1 << (c-1))) { //Se a cidade foi visitada, analiso-a.

                int new_mask;
                for (auto v:flights[c]) {

                    if (mask & (1 << (v-1))) continue; //Já visitei

                    new_mask = mask | (1 << (v-1));
                    dp[new_mask][v] = (dp[new_mask][v] + dp[mask][c]) % mod;
                }
            }
        }
    }

    printf("%d\n", dp[(1 << n) - 1][n]);
    return 0;
}