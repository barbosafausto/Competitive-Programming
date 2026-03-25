#include <bits/stdc++.h>

using namespace std;

int main() {
    
    map<int, int> mapa;

    mapa[1] = 4;
    mapa[4] = 1;

    for (auto v:mapa) {
        printf("%d\n", v.second);
    }



}