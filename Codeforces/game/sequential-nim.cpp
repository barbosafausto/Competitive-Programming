#include <bits/stdc++.h>

using namespace std;

int t, n, a;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);

        int uns = 0;
        int flag = true;
        for (int i = 1; i <= n; i++) {

            scanf("%d", &a);

            if (a == 1 and i < n and flag) uns++;
            else flag = false;
        }

        if (uns % 2 == 0) printf("First\n");
        else printf("Second\n");
    }

    return 0;
}