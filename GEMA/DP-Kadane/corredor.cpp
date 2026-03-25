#include <bits/stdc++.h>

using namespace std;

//Corredor
//https://neps.academy/br/exercise/306

int main() {
    
    int n;
    scanf("%d", &n);
    
    int nums[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int sum = 0, max = 0;
    for (int i = 0; i < n; i++) {

        sum += nums[i];
        if (sum < 0) sum = 0; //Temos pelo menos um numero positivo, entao desconsideramos qualquer soma < 0.

        if (sum > max) max = sum;
    }

    printf("%d\n", max);
}