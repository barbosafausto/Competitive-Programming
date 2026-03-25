#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int maxn = 1e6+5;
const int mod = 998244353;

int n;

int k[maxn];
int cont[maxn];
vector<int> kid[maxn];

ll mod_inverse(ll x) {

    if (x <= 1) return x;

    return mod - (mod/x) * mod_inverse(mod % x) % mod;

}

int main() {

    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {

        scanf("%d", &k[i]);

        int a;
        for (int j = 1; j <= k[i]; j++) {

            scanf("%d", &a);

            kid[i].push_back(a);
            cont[a]++;
        }
    }

    ll final_ans = 0;
    for (int i = 1; i <= n; i++) {

        ll acumulador = 0;
        for (int j = 0; j < k[i]; j++) 
            acumulador = (acumulador + cont[ kid[i][j] ]) % mod;

        final_ans = (final_ans + acumulador * mod_inverse(k[i])) % mod;
    }

    final_ans = (final_ans * mod_inverse(n)) % mod;
    final_ans = (final_ans * mod_inverse(n)) % mod;
    printf("%lld\n", final_ans);

    return 0;
}