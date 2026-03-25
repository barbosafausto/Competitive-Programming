#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int t, n, k;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d %d", &n, &k);

        long long comb = 1;

        n--, k--;
        for (int i = 0; i < min(k, n-k); i++)
            comb = comb * (n - i) / (i + 1);

        printf("%lld\n", comb);

    }
    return 0;
}