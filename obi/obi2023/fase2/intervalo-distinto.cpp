#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 1e5+10;

int n;
int mark[maxn];

int main() {

    scanf("%d", &n);

    int num[n+1];
    for (int i = 1; i <= n; i++) scanf("%d", num+i);

    int l = 1, r = 1;
    int ans = 0;
    while (r <= n) {

        int val = num[r];

        if (!mark[val]) {
            mark[val] = 1;
            r++; 
            ans = max(ans, r-l);
        }
        else {
            while (num[l] != val) mark[num[l]] = 0, l++;
            l++;
            r++;
        }
    }

    printf("%d\n", ans);
}