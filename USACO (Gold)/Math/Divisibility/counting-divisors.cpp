#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e6+5;

int n, x;
int dp[maxn];

int main() {

    scanf("%d", &n);


    //Crivo de Erastóstenes adaptado
    for (int i = 2; i < maxn; i++) {
        for (int j = i; j < maxn; j += i) {

            dp[j]++;
        }
    }

    while (n--) {

        scanf("%d", &x);
        printf("%d\n", dp[x] + 1);
    }

    return 0;
}