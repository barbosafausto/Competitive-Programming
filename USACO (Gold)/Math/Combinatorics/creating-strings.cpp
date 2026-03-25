#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int maxn = 1e6+5;
const int mod = 1e9+7;

int n;
map<char, int> freq;
ll fat[maxn];
ll fat_inv[maxn];

ll mod_pot(int x, int exp) {

    ll aux = 1;
    while (exp > 0) {

        if (exp & 1)
            aux = (aux * x) % mod;

        x = ((ll) x * x) % mod;
        exp >>= 1;
    }

    return aux;
}

void solve_fat() {

    fat[0] = 1;
    for (int i = 1; i <= n; i++)
        fat[i] = (fat[i-1] * i) % mod;

    fat_inv[n] = mod_pot(fat[n], mod-2); 

    for (int i = n-1; i > 0; i--)
        fat_inv[i] = (fat_inv[i+1] * (i+1)) % mod;
}

int main() {

    char str[maxn];
    scanf(" %s", str);

    n = 0;
    for (int i = 0; str[i] != '\0'; i++) {

        if (freq.find(str[i]) == freq.end())
            freq[str[i]] = 1;
        else freq[str[i]]++;

        n++;
    }

    solve_fat();

    ll ans = fat[n];
    for (auto v:freq) {
        
        if (v.second > 1)
            ans = (ans * fat_inv[v.second]) % mod;
    }

    printf("%lld\n", ans);

    return 0;
}