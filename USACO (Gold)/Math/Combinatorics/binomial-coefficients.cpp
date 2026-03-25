#include <bits/stdc++.h>

using namespace std;

const int mod = 1e9+7;
const int maxa = 1e6+1;

int n;
int fat[maxa];
int fat_inverse[maxa];

int exp_mod(int x, int exp) {

    int aux = 1;
    while (exp > 0) {

        if (exp & 1) 
            aux = (1LL * aux * x) % mod;
        
        x = (1LL * x * x) % mod;
        exp >>= 1;
    }

    return aux;
}

void precompute() {

    //Fatoriais
    fat[0] = 1;
    for (int i = 1; i < maxa; i++)
        fat[i] = (1LL * fat[i-1] * i) % mod;

    //Inverso do maior fatorial
    fat_inverse[maxa-1] = exp_mod(fat[maxa-1], mod-2);

    //Demais inversos
    for (int i = maxa-2; i >= 0; i--) 
        fat_inverse[i] = (1LL * fat_inverse[i+1] * (i+1)) % mod;

    //(n!)^-1 = (n!)^-1 * (n+1)^-1 * (n+1) = (n+1)!^-1 * (n+1)
}

int main() {

    scanf("%d", &n);

    precompute();
    
    int a, b, res;
    while (n--) {

        scanf("%d %d", &a, &b);

        res = (1LL * fat[a] * fat_inverse[b]) % mod;
        res = (1LL * res * fat_inverse[a-b]) % mod;

        printf("%d\n", res);
    }
}

