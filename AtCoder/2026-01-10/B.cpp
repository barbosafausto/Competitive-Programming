#include <bits/stdc++.h>

using namespace std;

typedef struct Horse {

    int t;
    int id;

} horse;

int main() {

    int n;
    scanf("%d", &n);

    horse horses[n];
    
    for (int i = 0; i < n; i++)
        scanf("%d", &horses[i].t), horses[i].id = i+1;

    sort(horses, horses+n, [](horse a, horse b) { return a.t < b.t; });

    printf("%d %d %d\n", horses[0].id, horses[1].id, horses[2].id);

    return 0;
}