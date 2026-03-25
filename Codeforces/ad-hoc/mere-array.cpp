#include <algorithm>
#include <bits/stdc++.h>

using namespace std;

int t, n;

bool solve(vector<int>& v, vector<int>& sorted) {

    sort(sorted.begin(), sorted.end());
    int minimo = sorted[0];

    for (int i = 0; i < n; i++) {

        if (gcd(v[i], minimo) != minimo and v[i] != sorted[i]) 
            return false;

    }

    return true;
}

int main() {

    scanf("%d", &t);
    while(t--) {

        scanf("%d", &n);

        vector<int> v(n);
        vector<int> sorted(n);
        for (int i = 0; i < n; i++) {

            scanf("%d", &v[i]);
            sorted[i] = v[i];
        }

        if (is_sorted(v.begin(), v.end())) printf("YES\n");

        else {

            if (solve(v, sorted)) printf("YES\n");
            else printf("NO\n");
        }
    }

    return 0;
}