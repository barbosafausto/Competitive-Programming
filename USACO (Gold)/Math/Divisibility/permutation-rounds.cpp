#include <bits/stdc++.h>

using namespace std;

const int maxn = 2e5+5;
const int mod = 1e9+7;

int n;
int perm[maxn];
bool vis[maxn];

int max_exp[maxn];

void fatora(int num) {

    int exp;
    for (int i = 2; i*i <= num; i++) {

        exp = 0;
        while (num % i == 0) {

            exp++;
            num /= i;
        }

        max_exp[i] = max(max_exp[i], exp);
    }

    if (num > 1) 
        max_exp[num] = max(max_exp[num], 1);
}

int main() {

    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        scanf("%d", &perm[i]);

    for (int i = 1; i <= n; i++) {

        if (vis[i]) continue;
        vis[i] = true;

        int atual = i;
        int cont = 1;
        while (perm[atual] != i) {

            cont++;
            atual = perm[atual];
            
            vis[atual] = true;
        }

        fatora(cont);
    }

    int ans = 1;
    for (int i = 2; i <= n; i++) {

        int exp = max_exp[i];
        if (exp > 0) {

            while (exp) {
                ans = (1LL * ans * i) % mod;
                exp--;
            }
        }
    }

    printf("%d\n", ans);

    return 0;
}