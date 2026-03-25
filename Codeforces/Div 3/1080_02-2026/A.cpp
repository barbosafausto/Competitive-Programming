#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int t, n, a;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);

        bool possible = false;
        for (int i = 1; i <= n; i++) {

            scanf("%d", &a);
            
            if (a == 67) possible = true;
        }

        if (possible) printf("YES\n");
        else printf("NO\n");

    }


    return 0;
}