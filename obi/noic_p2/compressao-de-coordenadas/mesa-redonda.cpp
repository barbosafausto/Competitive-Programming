#include <bits/stdc++.h>

using namespace std;

int a, b;
int main() {
    scanf("%d %d", &a, &b);

    map<int, int> mp;
    mp[a%3] = 1;

    if (mp.find(b%3) == mp.end()) mp[b%3] = 1;
    else mp[(b%3 + 1) % 3] = 1;

    for (int i = 0; i < 3; i++) {

        if (mp.count(i) == 0) printf("%d\n", i);
    }
}
