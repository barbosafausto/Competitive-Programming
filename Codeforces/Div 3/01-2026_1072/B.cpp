#include <bits/stdc++.h>

using namespace std;

int t, s, k, m;

int main() {

    scanf("%d", &t);
    while(t--) {

        scanf("%d %d %d", &s, &k, &m);

        if (m/k % 2 == 0 or s < k) printf("%d\n", max(s - (m % k), 0));

        else printf("%d\n", max(k - (m % k), 0));

    }

    return 0;
}