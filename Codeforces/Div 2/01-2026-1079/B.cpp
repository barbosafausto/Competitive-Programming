#include <bits/stdc++.h>

using namespace std;

int t, n;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);

        int p[n];
        for (int i = 0; i < n; i++) {
            scanf("%d", &p[i]);
        }

        stack<int> ordem;
        int x;
        for (int i = 0; i < n; i++) {

            scanf("%d", &x);

            if (ordem.empty() or x != ordem.top())
                ordem.push(x);
        }

        for (int i = n-1; i >= 0; i--) {

            if (ordem.empty()) break;

            if (p[i] == ordem.top())
                ordem.pop();
        }

        if (ordem.empty()) printf("YES\n");
        else printf("NO\n");

    }

    return 0;
}