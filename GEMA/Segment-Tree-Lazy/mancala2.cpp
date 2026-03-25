#include <bits/stdc++.h>

using namespace std;

using ll = long long;
const int maxn = 2e5+5;

int n, m;
int ball[maxn];
ll tree[4*maxn];

struct Seg {

    void unlazy(int node, int l, int r) {

        if (tree[node] == 0 or l == r)
            return;

        tree[2*node+1] += tree[node];
        tree[2*node+2] += tree[node];

        tree[node] = 0;
    }

    void build(int node, int l, int r) {

        if (l == r) {

            tree[node] = ball[l];
            return;
        }

        int mid = (l+r) >> 1;

        build(2*node+1, l, mid);
        build(2*node+2, mid+1, r);

        tree[node] = 0;
    }

    ll query(int node, int l, int r, int i) {

        unlazy(node, l, r);

        if (l == r)
            return tree[node];
        
        int mid = (l+r) >> 1;

        if (i <= mid) return query(2*node+1, l, mid, i);
        else return query(2*node+2, mid+1, r, i);
    }

    void update(int node, int l, int r, int a, int b, ll qtd) {

        unlazy(node, l, r);

        if (l > b or r < a) 
            return;

        if (l >= a and r <= b) {

            tree[node] += qtd;
            unlazy(node, l, r);
            return;
        }

        int mid = (l+r) >> 1;

        update(2*node+1, l, mid, a, b, qtd);
        update(2*node+2, mid+1, r, a, b, qtd);
    }

} seg;

int main() {

    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++)
        scanf("%d", &ball[i]);

    seg.build(0, 0, n-1);

    int b;
    for (int i = 0; i < m; i++) {

        scanf("%d", &b);

        ll qtd = seg.query(0, 0, n-1, b);

        //Zerar o local
        seg.update(0, 0, n-1, b, b, -qtd);

        int voltas = qtd/n;
        seg.update(0, 0, n-1, 0, n-1, voltas);

        int falta = qtd % n;
        
        if (falta > 0) {

            int dir = (n-1 - b);
            if (falta <= dir) 
                seg.update(0, 0, n-1, b+1, b+falta, 1);

            else {

                seg.update(0, 0, n-1, b+1, n-1, 1);

                int esq = falta - dir;
                seg.update(0, 0, n-1, 0, esq-1, 1);
            }
        }
    }

    for (int i = 0; i < n; i++)
        printf("%lld ", seg.query(0, 0, n-1, i));
    printf("\n");

    return 0;
}