#include <algorithm>
#include <bits/stdc++.h>

using namespace std;

const int maxn = 3e+5;

int N, Q;
vector<int> values;
vector<int> pref;

int main() {

    scanf("%d %d", &N, &Q);

    values.resize(N+1);
    pref.resize(N+1);

    values[0] = 0;
    for (int i = 1; i <= N; i++)
        scanf("%d", &values[i]);

    sort(values.begin(), values.end());

    pref[0] = 0;
    for (int i = 1; i <= N; i++)
        pref[i] = values[i] - values[i-1] - 1 + pref[i-1];

    int X, Y;

    while (Q--) {

        scanf("%d %d", &X, &Y);

        auto up_bound = lower_bound(values.begin(), values.end(), X);
        int id = up_bound - values.begin();

        if (up_bound == values.end()) {

            printf("%d\n", X + Y - 1);
            continue;
        }
        
        if (values[id] == X) //Elemento tá no array
            Y += pref[id]; //Somo as vagas que estão antes dele

        else 
            Y += (pref[id-1] + X - values[id-1] - 1); //Somo as vagas que estão antes dele


        //Agora, a ideia é buscar a posição do Y novo. 
        auto it_pos = lower_bound(pref.begin(), pref.end(), Y); //Devolve a posição da primeira posição com mais vagas que o necessário (ou end)
        int pos = it_pos - pref.begin();

        int excedente = Y - pref[pos-1];
        printf("%d\n", values[pos-1] + excedente);
        

    }

    return 0;
}