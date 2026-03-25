// https://www.spoj.com/problems/BSEARCH1/

#include <bits/stdc++.h>

int busca(int j, int vec[], int ini, int fim);

int main() {
    int n, q;
    scanf("%d %d", &n, &q);

    int vec[n];
    for (int i = 0; i < n; i++)
        scanf("%d", vec+i);

    int num, i;
    for (int j = 0; j < q; j++) {
        
        scanf("%d", &num);
        i = busca(num, vec, 0, n-1);

        while (vec[i-1] == num) i--;
        printf("%d\n", i);

    }
    
    return 0;
}

int busca(int j, int vec[], int ini, int fim) {
    
    int mid = (ini+fim)/2;

    if (vec[mid] == j) 
        return mid;

    if (ini == fim) 
        return -1;
    
    if (vec[mid] > j) return busca(j, vec, ini, mid);
    else return busca(j, vec, mid+1, fim);
}