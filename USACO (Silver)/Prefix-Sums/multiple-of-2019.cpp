#include <bits/stdc++.h>

using namespace std;

const int mod = 2019;
const int maxs = 2e5+5;

char s[maxs];
int mod_10[maxs];

int suf[maxs];
int cont_mod[mod];


int main() {

    mod_10[0] = 1; //1 mod 2019 = 1
    for (int i = 1; i < maxs; i++) //10^i mod 2019 = 10^(i-1) * 10 mod 2019
        mod_10[i] = (mod_10[i-1] * 10) % mod;

    scanf(" %s", s);
    int tam = 0;
    for (int i = 0; s[i] != '\0'; i++)
        tam++;


    cont_mod[0] = 1;
    suf[tam] = 0;
    for (int i = tam-1; i >= 0; i--) {

        int num = s[i] - '0';

        suf[i] = (suf[i+1] + mod_10[tam-1-i] * num) % mod;
        cont_mod[ suf[i] ]++; 
    }

    long long ans = 0;
    for (int i = 0; i < mod; i++) {

        if (cont_mod[i] > 0)
            ans += 1LL * cont_mod[i] * (cont_mod[i] - 1) / 2;
    }

    printf("%lld\n", ans);

    return 0;
}