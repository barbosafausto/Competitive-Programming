#include <bits/stdc++.h>

using namespace std;

int t, n;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);

        stack<char> pilha;
        char s;
        for (int i = 1; i <= n; i++) {

            scanf(" %c", &s);

            if (pilha.empty()) pilha.push(s);
            else {

                if (s == pilha.top()) pilha.pop();
                else pilha.push(s);
            }
        }

        if (pilha.empty()) printf("YES\n");
        else printf("NO\n");
    }

    return 0;
}