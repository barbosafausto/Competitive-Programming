#include <bits/stdc++.h>

using namespace std;

using ll = long long;
int t, n, w;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d %d", &n, &w);

        int b = n/w;
        printf("%d\n", n - b);        
    }

    return 0;
}