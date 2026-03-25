#include <bits/stdc++.h>

using namespace std;

int main() {

    int k;
    scanf("%d", &k);

    long long ans, attack;

    for (long long i = 1; i <= k; i++) {

        ans = i*i * (i*i-1) / 2;
        attack = (i - 2) * (i - 1) * 2 * 2;

        ans = ans - max(attack, 0LL);

        printf("%lld\n", ans);

    }
}