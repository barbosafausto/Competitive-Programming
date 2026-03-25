#include <bits/stdc++.h>
#include <cstddef>

using namespace std;

using ll = long long;

int t;
ll n;

typedef struct Fator {

    ll prime;
    ll qtd;

} fator;

void solve() {

    fator mais_recorrente = {0, 0};
    ll saved_n = n;
    for (ll i = 2; i*i <= n; i++) {

        ll qtd = 0;
        if (n % i == 0) {

            n /= i;
            qtd++;
            while (n % i == 0) qtd++, n /= i;
            
            if (qtd > mais_recorrente.qtd)
                mais_recorrente = {i, qtd};
        }
    }
    if (n > 1 and mais_recorrente.qtd == 0) mais_recorrente = {n, 1};

    printf("%lld\n", mais_recorrente.qtd);
    for (int i = 1; i < mais_recorrente.qtd; i++) 
        printf("%lld ", mais_recorrente.prime), saved_n /= mais_recorrente.prime;
    printf("%lld\n", saved_n);
    

}


int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> t;
    while (t--) {

        cin >> n;
        solve();
    }


    return 0;
}