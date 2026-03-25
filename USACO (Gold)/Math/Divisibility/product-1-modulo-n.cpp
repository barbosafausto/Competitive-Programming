#include <bits/stdc++.h>

using namespace std;

int n;
vector<int> subseq;

int main() {

    scanf("%d", &n);

    int mod = 1;
    for (int i = 2; i < n; i++) {
        
        if (gcd(n, i) == 1) { //Se não for 1, não tem inverso modular

            mod = (1LL * mod * i) % n;
            subseq.push_back(i);
        }
    }

    printf("%d\n", (mod == 1) ? (int) subseq.size()+1 : (int) subseq.size());

    printf("1 ");
    for (auto v:subseq)
        if (v != mod) printf("%d ", v);
    printf("\n");
    
    return 0;
}