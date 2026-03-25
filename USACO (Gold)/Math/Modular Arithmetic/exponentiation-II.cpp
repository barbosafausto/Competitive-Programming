#include <bits/stdc++.h>

using namespace std;

int n;

int exp(int a, int b, int mod) {

    int ans = 1;
    while (b) {

        if (b & 1) {
            ans = (1LL * ans * a) % mod;
        }

        b = b >> 1;
        a = (1LL * a * a) % mod;
        
    }
    
    return ans;
}

int main() {

    scanf("%d", &n);

    int a, b, c;
    while (n--) {

        scanf("%d %d %d", &a, &b, &c);
        printf("%d\n", exp(a, exp(b, c, 1e9+6), 1e9+7));
    }
    
    return 0;
}

//a^(b^c) 
//a^(mod-1) % mod = 1
//a^(1e9+6) % mod = 1