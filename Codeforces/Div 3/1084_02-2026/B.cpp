#include <bits/stdc++.h>

using namespace std;

int t, n;

int main() {

    scanf("%d", &t);
    while(t--) {

        scanf("%d", &n);

        int v[n+5];
        v[0] = -1;

        bool um = false;
        for (int i = 1; i <= n; i++) {

            scanf("%d", &v[i]);
            if (v[i] < v[i-1]) um = true;
        }

        if (um) printf("%d\n", um);
        else printf("%d\n", n);
    }
    

    return 0;
}