#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e5+10;

int n, l, r, ans;
vector<int> num;

int main() {

    scanf("%d %d %d", &n, &l, &r);

    int val;
    for (int i = 1; i <= n; i++)
        scanf("%d", &val), num.push_back(val);

    sort(num.begin(), num.end());
    int maior = 0;

    int ans = 0;
    auto it = lower_bound(num.begin(), num.end(), l);
    int dL = 1e9+10;
    if (it != num.end()) dL = min(dL, (*it) - l);
    if (it != num.begin()) dL = min(dL, l - *(it-1));

    it = lower_bound(num.begin(), num.end(), r);
    int dR = 1e9+10;
    if (it != num.end()) dR = min(dR, (*it) - r);
    if (it != num.begin()) dR = min(dR, r - *(it-1));

    ans = max(dL, dR);

    for (int i = 1; i < n; i++) {
        
        int d = (num[i] + num[i-1])/2;

        if (d >= l && d <= r) {
            ans = max(ans, (num[i] - num[i-1])/2);
        }
    }

    printf("%d\n", ans);
    return 0;
}