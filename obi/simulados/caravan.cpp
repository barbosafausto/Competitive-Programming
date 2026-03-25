#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e3+10;

int n, w[maxn];

int main() {

    scanf("%d", &n);

    int media = 0;
    for (int i = 0; i < n; i++)
        scanf("%d", w+i), media += w[i];

    media /= n;
    for (int i = 0; i < n; i++) {
        printf("%d\n", media-w[i]);
    }

    return 0;

}