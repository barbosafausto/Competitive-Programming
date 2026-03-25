#include <bits/stdc++.h>

using namespace std;

int t, m, a;

int solve() {

    int row1[m], pref[m], row2[m], suf[m];
    
    for (int i = 0; i < m; i++)
        scanf("%d", &row1[i]);

    for (int i = 0; i < m; i++)
        scanf("%d", &row2[i]);

    pref[0] = row1[0];
    suf[m-1] = row2[m-1];
    for (int i = 1; i < m; i++) {

        pref[i] = pref[i-1] + row1[i];
        suf[m-1-i] = suf[m-i] + row2[m-1-i];
    }

    int ans = 2e9;
    for (int i = 0; i < m; i++) {

        int bob = max(pref[m-1] - pref[i], suf[0] - suf[i]);
        ans = min(ans, bob);
    }

    return ans;
}

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &m);
        printf("%d\n", solve());
    }

}