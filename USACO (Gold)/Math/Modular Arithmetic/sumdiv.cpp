#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int mod = 1e9+7;
ll a, b;

typedef struct Fator {

    ll primo;
    int qtd;
} fator;
vector<fator> fat_sum;

ll calcula(ll primo, int exp) {

    primo %= mod;

    ll aux = 1;
    while (exp > 0) {

        if (exp & 1) 
            aux = (aux * primo) % mod;

        primo = (primo * primo) % mod;
        exp >>= 1;
    }

    return aux;
}

ll mod_inverse(ll x) {

    if (x <= 1) return x;

    return mod - (mod / x) * mod_inverse(mod % x) % mod; 
}

int main() {

    // Adicione estas duas linhas para redirecionar os arquivos
    freopen("sumdiv.in", "r", stdin);
    freopen("sumdiv.out", "w", stdout);

    scanf("%lld %lld", &a, &b);

    int cont = 0;
    for (ll i = 2; i*i <= a; i++) {

        cont = 0;
        while (a % i == 0) {

            a /= i;
            cont++;
        }

        if (cont > 0) fat_sum.push_back({i, cont});
    }
    if (a > 1) fat_sum.push_back({a, 1});


    ll ans = 1;
    for (auto P:fat_sum) {

        ll pg;
        if (P.primo % mod > 1) {

            pg = calcula(calcula(P.primo, P.qtd), b % (mod-1));
            pg = ((pg * (P.primo % mod)) - 1 + mod) % mod;
            pg = (pg * mod_inverse(P.primo % mod - 1)) % mod;
        }

        else if (P.primo % mod == 1)
            pg = (P.qtd * b + 1) % mod;
        
        else pg = 1;

        ans = (ans * pg) % mod;
    }

    printf("%lld\n", ans);

    return 0;
}