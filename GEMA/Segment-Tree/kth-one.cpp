#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e5+1;

int n, m;
int nums[maxn], tree[4*maxn];

struct Seg {

    void build(int node, int l, int r) {

        if (l == r) {

            tree[node] = nums[l];
            return;
        }

        int mid = (l+r) >> 1;

        build(2*node+1, l, mid);
        build(2*node+2, mid+1, r);

        tree[node] = tree[2*node+1] + tree[2*node+2];
    }

    int query(int node, int l, int r, int k) {
        
        if (l == r) {
            return l;
        }
        
        int mid = (l+r) >> 1;
        int qtd = tree[2*node+1];

        if (qtd >= k) return query(2*node+1, l, mid, k);
        else return query(2*node+2, mid+1, r, k-qtd);
    }

    void update(int node, int l, int r, int i) {
        
        if (l == r) {

            nums[i] = !nums[i];
            tree[node] = nums[i];
            return;
        }

        int mid = (l+r) >> 1;
    
        if (i <= mid) update(2*node+1, l, mid, i);
        else update(2*node+2, mid+1, r, i);

        tree[node] = tree[2*node+1] + tree[2*node+2];
    }

} seg;

int main() {

    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++)
        scanf("%d", &nums[i]) ;

    seg.build(0, 0, n-1);

    int op, x;
    while (m--) {

        scanf("%d %d", &op, &x);

        if (op == 1) { //nums[i] = !nums[i];
            seg.update(0, 0, n-1, x);
        }
        else //position do k-th one
            printf("%d\n", seg.query(0, 0, n-1, x+1));

    }

}