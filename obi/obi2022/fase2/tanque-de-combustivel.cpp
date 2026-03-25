#include <cstdio>
#include <algorithm>

using namespace std;

int c, d, t;

int main() {

    scanf("%d %d %d", &c, &d, &t);

    float ans = max(0.0, d*(1.0)/c - t);

    printf("%.1f\n", ans);

    return 0;
}