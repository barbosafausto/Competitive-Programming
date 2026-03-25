#include <bits/stdc++.h>

using namespace std;

int t, n;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);

        if (n % 3 == 0) printf("Second\n");
        else printf("First\n");
    }

    return 0;
}