#include <bits/stdc++.h>

using namespace std;

const int maxn = 2e5+10;
const int inf = 1e9+10;

int n;
int vec[maxn], ord[maxn];
int dp[maxn], seg[4*maxn];
map<int, int> comp;

void build(int node, int l, int r) {

    if (l == r) {
        seg[node] = dp[l];
        return;
    }

    int mid = (l+r) >> 1;

    build(2*node, l, mid);
    build(2*node+1, mid+1, r);

}

int query(int node, int menor, int maior, int l, int r) {

    if (maior < menor) return 0;

    if (menor <= l && r <= maior) return seg[node];

    if (l > maior || r < menor) return -inf;

    int mid = (l+r) >> 1;

    return max(query(2*node, menor, maior, l, mid), query(2*node+1, menor, maior, mid+1, r));
}

void upd(int node, int l, int r, int pos, int val) {

    if (l == r) {
        seg[node] = val;
        return;
    }

    int mid = (l+r) >> 1;

    if (pos <= mid) upd(2*node, l, mid, pos, val);
    else upd(2*node+1, mid+1, r, pos, val);

    
    seg[node] = max(seg[2*node], seg[2*node+1]);
}

int main() {

    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        scanf("%d", vec+i);
        
        ord[i] = vec[i];
    }
    sort(ord+1, ord+1+n);
        
    for (int i = 1; i <= n; i++) {
        comp[ord[i]] = i;
    }

    for (int i = 1; i <= n; i++) {
        vec[i] = comp[vec[i]];
    }

    build(1, 1, n);
   
    for (int i = 1; i <= n; i++) {
        dp[vec[i]] = query(1, 1, vec[i]-1, 1, n)+1;

        upd(1, 1, n, vec[i], dp[vec[i]]);
    }

    printf("%d\n", query(1, 1, n, 1, n));
}