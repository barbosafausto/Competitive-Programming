#include <bits/stdc++.h>
#include <unistd.h>

using namespace std;

using vi = vector<int>;

int n, x, ans;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> x;
    
    vi nums(n);
    for (int i = 0; i < n; i++)
        cin >> nums[i];
    sort(nums.begin(), nums.end());
    
    int i = 0, j = n-1;
    while (i <= j) {

        if (nums[i] + nums[j] <= x) i++, j--;
        else j--;
        
        ans++;
    }

    cout << ans << "\n";
    

   return 0; 
}