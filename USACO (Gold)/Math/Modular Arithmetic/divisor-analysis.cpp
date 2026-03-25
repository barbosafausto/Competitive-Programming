#include <bits/stdc++.h>

using namespace std;

using ll = long long;
const int mod = 1e9+7;

int n;

typedef struct Fator {

    int x;
    int k;

} fator;
vector<fator> fatores;

int mod_pot(ll x, int k) {

    ll aux = 1;
    while (k > 0) {

        if (k & 1)
            aux = (aux * x) % mod;

        x = (x * x) % mod;
        k >>= 1;
    }

    return aux;
}

int main() {

    scanf("%d", &n);

    int x, k;
    ll qtd = 1, qtd_mod_exp = 1, sum = 1;
    while (n--) {

        scanf("%d", &x);
        scanf("%d", &k);

        fatores.push_back({x, k});

        qtd = (qtd * (k+1)) % mod;
        qtd_mod_exp = (qtd_mod_exp * (k+1)) % (2*(mod-1));

        ll current_sum = (mod_pot(x, k+1) - 1 + mod) % mod;
        current_sum = (current_sum * mod_pot(x-1, mod-2)) % mod;

        sum = (sum * current_sum) % mod;
    }

    ll product = 1;
    for (auto v:fatores) {

        int exp = (v.k * qtd_mod_exp/2) % (mod-1);
        product = (product * mod_pot(v.x, exp)) % mod;
    }

    printf("%lld %lld %lld\n", qtd, sum, product);

    return 0;
}

//Sum
//(x^0 + x^1 + x^2... + x^k) -> (x^(k+1) - 1)/(x - 1);

//Product
//O produto de cada par de divisor é n -> n/b = a; n/a = b -> 