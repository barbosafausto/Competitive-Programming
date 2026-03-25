#include <bits/stdc++.h>

using namespace std;

int t, n, k;

int solve(vector<char>& str) {

    vector<int> zeros;
    int c = 0, uns = 0;
    for (int i = 0; i < n; i++) {

        if (str[i] == '0') c++;
        else {

            zeros.push_back(c);
            c = 0;
            uns++;
        }
    }
    zeros.push_back(c);

    if (uns == 0) return (n + k)/(k+1);

    int ans = 0;
    for (int i = 0; i < (int) zeros.size(); i++) {

        int disponivel = zeros[i];

        if (i == 0 or i == zeros.size()-1) disponivel -= k;
        else disponivel -= 2*k;

        if (disponivel <= 0) continue;

        ans += (disponivel + k)/(k+1);
    }

    return ans;
}

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d %d", &n, &k);

        vector<char> str(n);
        for (int i = 0; i < n; i++)
            scanf(" %c", &str[i]);

        printf("%d\n", solve(str));
    }

    return 0;
}