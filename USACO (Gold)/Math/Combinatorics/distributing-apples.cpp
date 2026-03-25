#include <bits/stdc++.h>

using namespace std;

const int mod = 1e9+7;

int n, m;

long long mod_inv(int a) {

    if (a <= 1) return a;
    return mod - (mod / a) * mod_inv(mod % a) % mod;
}

int main() {

    scanf("%d %d", &n, &m);

    long long ans = 1;
    for (int i = 0; i < min(n-1, m); i++) {

        ans = (ans * (m + n - 1 - i + mod)) % mod;
        ans = (ans * mod_inv(i+1)) % mod;
    }

    printf("%lld\n", ans);

    return 0;
}