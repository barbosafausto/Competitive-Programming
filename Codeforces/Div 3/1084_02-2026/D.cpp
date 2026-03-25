#include <bits/stdc++.h>

using namespace std;

const int inf = 2e9;
int t, n, x, y;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d %d %d", &n, &x, &y);

        vector<int> esq_dir, meio;

        int a;
        for (int i = 1; i <= x; i++) {
            
            scanf("%d", &a);
            esq_dir.push_back(a);

        }

        int menor_meio = inf, menor_id;
        for (int i = x+1; i <= y; i++) {
            
            scanf("%d", &a);
            meio.push_back(a);

            if (a < menor_meio) menor_meio = a, menor_id = meio.size() - 1;
        }

        for (int i = y+1; i <= n; i++) {

            scanf("%d", &a);
            esq_dir.push_back(a);
        }


        int id = 0;
        bool ok = false;
        while (true) {

            if (id < (int) esq_dir.size() and esq_dir[id] <= menor_meio)
                printf("%d ", esq_dir[id]), id++;

            else break;
        }

        int id_meio = menor_id;
        for (int i = 0; i < meio.size(); i++) {

            printf("%d ", meio[id_meio]);
            id_meio = (id_meio + 1) % meio.size();

        }

        while (true) {

            if (id < (int) esq_dir.size())
                printf("%d ", esq_dir[id]), id++;

            else break;
        }
        printf("\n");

    }

    return 0;
}