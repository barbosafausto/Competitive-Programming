#include <bits/stdc++.h>

using namespace std;

int t, n;

int main() {

    scanf("%d", &t);
    while(t--) {

        scanf("%d", &n);
        
        int v[n];
        for (int i = 0; i < n; i++)
            scanf("%d", &v[i]);

        if (v[0] == 1 or v[n-1] == 1) printf("Alice\n");
        else printf("Bob\n");

        
    }
    return 0;
}