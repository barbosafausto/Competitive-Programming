#include <bits/stdc++.h>

using namespace std;

int main() {

    int num[10], val;
    memset(num, 0, sizeof(num));
    for (int i = 1; i <= 8; i++) {
        scanf("%d", &val);
        
        num[val]++;

        if (num[val] > 4) {
            printf("N\n");
            return 0;
        }
    }

    printf("S\n");
    return 0;
}

