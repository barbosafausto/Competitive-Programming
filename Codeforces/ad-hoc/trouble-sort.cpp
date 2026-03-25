#include <bits/stdc++.h>

using namespace std;

int t, n;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);

        int a[n+5];
        int um = 0, zero = 0, b;

        for (int i = 1; i <= n; i++)
            scanf("%d", &a[i]);

        for (int i = 1; i <= n; i++) {

            scanf("%d", &b);
            if (b == 0) zero++;
            else um++;
        }

        if ((n == 1) or (um > 0 and zero > 0)) printf("YES\n");
        else {

            bool yes = true;
            for (int i = 2; i <= n; i++)
                if (a[i] < a[i-1]) {

                    printf("NO\n");
                    yes = false;
                    break;
                }
            
            if (yes) printf("YES\n");
        }
    }

    return 0;
}