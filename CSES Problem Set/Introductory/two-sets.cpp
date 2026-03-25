#include <bits/stdc++.h>

using namespace std;

using ll = long long;
int n;

int main() {

    scanf("%d", &n);

    ll sum = (1LL + n) * n / 2;

    if (sum % 2 == 0) {
        
        printf("YES\n");
        stack<int> set1, set2;

        ll sum1 = 0;
        for (int i = n; i > 0; i--) {

            if (sum1 + i <= sum/2) 
                sum1 += i, set1.push(i);

            else set2.push(i);
        }

        printf("%d\n", (int) set1.size());
        while (!set1.empty()) printf("%d ", set1.top()), set1.pop();
        printf("\n");
        
        printf("%d\n", (int) set2.size());
        while (!set2.empty()) printf("%d ", set2.top()), set2.pop();
        printf("\n");

    }

    else printf("NO\n");


    return 0;
}