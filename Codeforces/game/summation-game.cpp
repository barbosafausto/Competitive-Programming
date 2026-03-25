#include <bits/stdc++.h>

using namespace std;

using ll = long long;
int t, n, k, x;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d %d %d", &n, &k, &x);

        int v[n], pref[n];
        for (int i = 0; i < n; i++)
           scanf("%d", &v[i]);

        sort(v, v+n);

        pref[0] = v[0];
        for (int i = 1; i < n; i++)
            pref[i] = pref[i-1] + v[i];

        int ans = -2e9;

        int esq = n-1-x;
        int dir = n-1;

        int k_i = 0;
        while (k_i <= k) {

            int A;
            if (esq - k_i < 0) A = 0;
            else A = pref[esq - k_i];
            
            int B;
            if (dir - k_i < 0) B = 0;
            else B = pref[dir - k_i] - A;

            ans = max(ans, A - B);

            k_i++;
        }


        printf("%d\n", ans);
    }

    return 0;
}