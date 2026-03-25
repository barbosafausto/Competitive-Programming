//https://cses.fi/problemset/task/1648

#include <bits/stdc++.h>

using namespace std;

const int maxn = 2e5+10;

int n, q;
int num[maxn];
long long bit[maxn];

void upd(int x, int v) {

    int att = v-num[x];
    for (int i = x; i <= n; i += i&-i)
        bit[i] += att;

    num[x] = v;
}

long long soma(int a, int b) {

    long long ans = 0;
    for (int x = b; x >= 1; x -= x&-x)
        ans += bit[x];

    for (int x = a-1; x >= 1; x -= x&-x)
        ans -= bit[x];

    return ans;
}

int main() {

    scanf("%d %d", &n, &q);

    int val;
    for (int i = 1; i <= n; i++) {

        scanf("%d", &val);

        upd(i, val);
        num[i] = val;
    }

    int op, a, b;
    for (int i = 1; i <= q; i++) {
        scanf("%d %d %d", &op, &a, &b);

        if (op == 1) {
            upd(a, b);
        }
        else printf("%lld\n", soma(a, b));
    }

   return 0;
}