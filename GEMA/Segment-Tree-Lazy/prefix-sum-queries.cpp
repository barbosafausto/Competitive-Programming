#include <bits/stdc++.h>

using namespace std;

//Prefix Sum Queries
//https://cses.fi/problemset/task/2166

using ll = long long;

const int maxn = 2e5+5;
const ll inf = 2e18;

int n, q;
int num[maxn];

typedef struct node {

    ll pref;
    ll total;
} node;
node tree[4*maxn];

struct Seg {

    void build(int node, int l, int r) {

        if (l == r) {
            tree[node].pref = num[l];
            tree[node].total = num[l];

            return;
        }

        int mid = (l+r) >> 1;

        build(2*node, l, mid);
        build(2*node+1, mid+1, r);

        tree[node].total = tree[2*node].total + tree[2*node+1].total;

        tree[node].pref = max(tree[2*node].pref, tree[2*node].total + tree[2*node+1].pref);
    }

    node query(int node, int l, int r, int a, int b) {

        if (l > b or r < a) return {-inf, -inf};
        
        if (l == r) return tree[node];

        if (l >= a and r <= b) return tree[node];

        int mid = (l+r) >> 1;

        struct node left = query(2*node, l, mid, a, b);
        struct node right = query(2*node+1, mid+1, r, a, b);

        struct node atual;

        if (left.pref == -inf)
            atual = right;

        else if (right.pref == -inf)
            atual = left;

        else {

            atual.pref = max(left.pref, left.total + right.pref);
            atual.total = left.total + right.total; 
        }

        return atual;
    }

    void update(int node, int l, int r, int k, int u) {
        
        if (l == r) {

            tree[node] = {u, u};
            return;
        }

        int mid = (l+r) >> 1;

        if (k <= mid) update(2*node, l, mid, k, u);
        else update(2*node+1, mid+1, r, k, u);

        tree[node].pref = max(tree[2*node].pref, tree[2*node].total + tree[2*node+1].pref);
        tree[node].total = tree[2*node].total + tree[2*node+1].total;
    }
} seg;

int main() {

    scanf("%d %d", &n, &q);

    for (int i = 1; i <= n; i++)
        scanf("%d", &num[i]);
    
    seg.build(1, 1, n);

    int op, x, y;
    node resp;
    while (q--) {

        scanf("%d %d %d", &op, &x, &y);

        if (op == 1) { //num[k] = u;
            seg.update(1, 1, n, x, y);
        }
        else { //maior pref em [a, b]

            resp = seg.query(1, 1, n, x, y);
            printf("%lld\n", max(max(resp.pref, resp.total), 0LL));
        }
    }
    
    return 0;
}