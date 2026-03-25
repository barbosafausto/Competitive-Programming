#include <bits/stdc++.h>

using namespace std;

using ll = long long;
ll n;

int main() {

    scanf("%lld", &n);

    int cont, ans = 0, custo;
    for (int i = 2; 1LL * i*i <= n; i++) {

        cont = 0;
        while (n % i == 0) {

            cont++;
            n /= i;
        }

        custo = 1;
        while (cont - custo >= 0) {
            
            ans++; 

            cont -= custo; //i^1, i^2, i^3, i^4 -> o custo é o expoente
            custo++;
        }
    }
    
    if (n > 1) ans++; //Primo restante

    printf("%d\n", ans);

    return 0;
}
