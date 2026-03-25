//https://neps.academy/br/exercise/333

#include <cstdio>

using namespace std;

const int maxn = 110;
const int maxv = 1e6+10;;
const int div = 1e9+7;

int n, x;
int coin[maxn]; //Valor de cada moeda
int dp[maxv]; //dp[i]: quantidade de maneiras distintas de somar i

int main() {

    scanf("%d %d", &n, &x);

    for (int i = 1; i <= n; i++)
        scanf("%d", coin+i); //Moedas


    dp[0] = 1; //Case base: com nenhum moeda, eu tenho 1 maneira de chegar no valor 0
    for (int v = 1; v <= x; v++) {
        for (int i = 1; i <= n; i++) {
            if (v >= coin[i])
                if (dp[v-coin[i]]) dp[v] = (dp[v] + dp[v-coin[i]]) % div;
        }
    }
    printf("%d\n", dp[x]);
}