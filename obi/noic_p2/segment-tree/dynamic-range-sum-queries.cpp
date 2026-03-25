//https://cses.fi/problemset/task/1648

#include <cstdio>

using namespace std;

typedef long long ll;

const int maxn = 2e5+10;

int n, q, vec[maxn]; //Valores

//SegTree
ll tree[4*maxn];
void build(int node, int l, int r) {

     if (l == r) {
        tree[node] = vec[l];
        return;
     }

     int mid = (l + r)/2;

     build(2*node, l, mid);
     build(2*node+1, mid+1, r);

    tree[node] = tree[2*node] + tree[2*node+1];     

}

void upd(int node, int l, int r, int k, int u) {

    if (l == r) {
        vec[k] = u;
        tree[node] = vec[k];
        return;
    }
   
    int mid = (l + r)/2;

    if (mid >= k) upd(2*node, l, mid, k, u);
    else upd(2*node+1, mid+1, r, k, u);


    tree[node] = tree[2*node] + tree[2*node+1];
}

ll query(int node, int l, int r, int a, int b) {
    
    if (l >= a && r <= b) return tree[node];

    if (r < a || l > b) return 0;

    int mid = (l + r)/2;

    return query(2*node, l, mid, a, b) + query(2*node+1, mid+1, r, a, b);
}


int main() {

    scanf("%d %d", &n, &q);

    for (int i = 1; i <= n; i++) scanf("%d", &vec[i]);

    build(1, 1, n);

    int op, x, y;
    ll ans;
    for (int i = 1; i <= q; i++) {
        scanf("%d %d %d", &op, &x, &y);

        if (op == 1) {
            upd(1, 1, n, x, y);
        }
        else {
            ans = query(1, 1, n, x, y);
            printf("%lld\n", ans);
        }

    }
    return 0;
}