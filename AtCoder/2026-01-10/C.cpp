#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int T, N, W;

int main() {

    scanf("%d", &T);
    while (T--) {

        scanf("%d %d", &N, &W);

        int cost[N+1];
        for (int i = 1; i <= N; i++)
            scanf("%d", &cost[i]);

        ll remainder[4*W];
        memset(remainder, 0, sizeof(remainder));
        for (int i = 1; i <= N; i++) {

            remainder[i % (2*W)] += cost[i];
            
            //O array precisa ser circular para considerarmos todos os intervalos
            remainder[i % (2*W) + 2*W] += cost[i];
        }

        ll pref[4*W];
        memset(pref, 0, sizeof(pref));
        pref[0] = remainder[0];
        
        for (int i = 1; i < 4*W; i++) 
            pref[i] = remainder[i] + pref[i-1];


        ll ans = pref[W-1];
        for (int i = W; i < 4*W; i++) {
            ans = min(ans, pref[i] - pref[i - W]);
        }

        printf("%lld\n", ans);
    }

    return 0;
}