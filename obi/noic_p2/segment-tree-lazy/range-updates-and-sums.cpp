#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int maxn = 2e5+1;

int n, q;
int init[maxn];
ll tree[4*maxn];

struct lazy {

    ll set;
    ll inc;

};
struct lazy lz[4*maxn];

struct Seg {

    void build(int node, int l, int r) {

        if (l == r) {

            tree[node] = init[l];
            return;
        }

        int mid = (l+r) >> 1;

        build(2*node + 1, l, mid);
        build(2*node + 2, mid+1, r);

        tree[node] = tree[2*node + 1] + tree[2*node + 2];
    }

    void unlazy(int node, int l, int r) {

        if (!lz[node].set and !lz[node].inc) return;

        int len = r - l + 1;
        if (lz[node].set) {

            tree[node] = lz[node].set * len;
        }

        tree[node] += lz[node].inc * len;

        if (l != r) {

            if (lz[node].set) {

                lz[2*node + 1].set = lz[node].set;
                lz[2*node + 1].inc = 0;

                lz[2*node + 2].set = lz[node].set;
                lz[2*node + 2].inc = 0;

            }

            lz[2*node + 1].inc += lz[node].inc;
            lz[2*node + 2].inc += lz[node].inc;

        }

        lz[node].inc = lz[node].set = 0;

    }
    
    void upd(int node, int l, int r, int a, int b, int x, int op) {

        unlazy(node, l, r);
        
        if (l > b or r < a) return;

        if (a <= l and r <= b) {

            if (op == 1) {
                
                lz[node].inc += x;
                unlazy(node, l, r);

                return;
            }

            else if (op == 2) {

                lz[node].set = x;
                lz[node].inc = 0;
                unlazy(node, l, r);

                return;
            }
        }

        
        int mid = (l+r) >> 1;

        upd(2*node+1, l, mid, a, b, x, op);
        upd(2*node+2, mid+1, r, a, b, x, op);

        tree[node] = tree[2*node + 1] + tree[2*node + 2];

    }

    ll query(int node, int l, int r, int a, int b) {

        unlazy(node, l, r);

        if (l > b or r < a) return 0;

        if (l >= a and r <= b) return tree[node];

        int mid = (l+r) >> 1;
        return query(2*node+1, l, mid, a, b) + query(2*node+2, mid+1, r, a, b);
    }

} seg;

int main() {
   
    scanf("%d %d", &n, &q);

    for (int i = 0; i < n; i++) {

        scanf("%d", init+i);
    }

    seg.build(0, 0, n-1);

    int op, a, b, x;
    for (int i = 1; i <= q; i++) {
        
        scanf("%d %d %d", &op, &a, &b);

        if (op != 3) {
            
            scanf("%d", &x);
            seg.upd(0, 0, n-1, a-1, b-1, x, op);
        
        }

        else {

            printf("%lld\n", seg.query(0, 0, n-1, a-1, b-1));
        }
    }

    return 0;
}