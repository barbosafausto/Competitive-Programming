#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int n, k;
int derrang[5];

int main() {

    scanf("%d %d", &n, &k);
    
    derrang[0] = 1;
    derrang[1] = 0;
    for (int i = 2; i <= k; i++)
        derrang[i] = (i-1) * (derrang[i-1] + derrang[i-2]);

    ll ans = 0;
    for (int m = 0; m <= k; m++) { //Para cada m em [0, k]

        ll comb = 1;
        for (int i = 0; i < m; i++) // Calculo (n, m)
            comb = (comb * (n - i)) / (i + 1);

        ans += comb * derrang[m]; //Uno à resposta
    }

    printf("%lld\n", ans);
    return 0;
}