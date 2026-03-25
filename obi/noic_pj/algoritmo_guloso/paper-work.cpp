// https://codeforces.com/contest/250/problem/A

#include <cstdio>
#include <vector>

using namespace std;


int main() {

    int n;
    scanf("%d", &n);

    vector<int> tam_folder(1, 0);

    int folder = 1, loss = 0;
    int in;
    for (int i = 1; i <= n; i++) {
        scanf("%d", &in);

        if (in < 0) loss++;

        if (loss > 2) {

            folder++, loss = 1;
            tam_folder.push_back(i-1);

        }
    }
    tam_folder.push_back(n);

    printf("%d\n", folder);
    for (int i = 1; i <= folder; i++) {
        printf("%d ", tam_folder[i]-tam_folder[i-1]);
    }

    return 0;
}