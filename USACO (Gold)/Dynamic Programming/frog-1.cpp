#include <bits/stdc++.h>

using namespace std;

const int inf = 2e9;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<int> stones(n);
    for (int i = 0; i < n; i++)
        cin >> stones[i];

    vector<int> dp(n);
    fill(dp.begin(), dp.end(), inf);

    dp[0] = 0;
    for (int i = 0; i < n; i++) {

        if (i+1 < n)
            dp[i+1] = min(dp[i+1], dp[i] + abs(stones[i] - stones[i+1]));

        if (i+2 < n)
            dp[i+2] = min(dp[i+2], dp[i] + abs(stones[i] - stones[i+2]));

    }

    cout << dp[n-1] << "\n";

    return 0;
}