#include <bits/stdc++.h>

using namespace std;

int n, m, k;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> m >> k;

    vector<int> apt(n), sz(m);
    for (int i = 0; i < n; i++) cin >> apt[i];
    for (int i = 0; i < m; i++) cin >> sz[i];

    sort(apt.begin(), apt.end());
    sort(sz.begin(), sz.end());

    int student = 0, a = 0, ans = 0;
    while (a < m and student < n) {

        int dif = sz[a] - apt[student]; //tam - desejo 

        if (dif > k) student++;
        else if (dif < -k) a++;

        else ans++, student++, a++;
    }

    cout << ans << "\n";

    return 0;
}