#include <bits/stdc++.h>

using namespace std;

const int mod = 1e9+7;

int n, a, b;

int main() {

    scanf("%d", &n);
    while (n--) {

        scanf("%d %d", &a, &b);

        int ans = 1;
        while (b > 0) {

            if ((b & 1) == 1) {
                ans = (1LL * ans * a) % mod;
            }

            a = (1LL * a * a) % mod;
            b = b >> 1;
        }

        printf("%d\n", ans);
    }
}