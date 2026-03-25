//https://olimpiada.ic.unicamp.br/pratique/ps/2017/f3/arranhaceu/

#include <cstdio>

using namespace std;

const int maxn = 1e5+10;

int n, q;
int vec[maxn], tree[4*maxn];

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

void upd(int node, int l, int r, int k, int p) {

    if (l == r) {
        vec[k] = p;
        tree[node] = vec[k];
        return;
    }

    int mid = (l + r)/2;

    if (mid >= k) upd(2*node, l, mid, k, p);
    else upd(2*node+1, mid+1, r, k, p);

    tree[node] = tree[2*node] + tree[2*node+1];
}

int query(int node, int l, int r, int k) {

    if (r <= k) return tree[node];

    if (l > k) return 0;

    int mid = (l + r)/2;

    return query(2*node, l, mid, k) + query(2*node+1, mid+1, r, k);
}

int main() {

    scanf("%d %d", &n, &q);

    for (int i = 1; i <= n; i++) scanf("%d", &vec[i]);

    build(1, 1, n);

    int op, k, p;
    int ans;
    for (int i = 1; i <= q; i++) {
        scanf("%d %d", &op, &k);
        
        if (!op) {
            scanf("%d", &p);
            upd(1, 1, n, k, p);
        }
        else {
            ans = query(1, 1, n, k);  
            printf("%d\n", ans);
        }
    }
    return 0;
}