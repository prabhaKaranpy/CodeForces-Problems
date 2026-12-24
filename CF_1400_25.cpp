#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define pb push_back
#define endl "\n"
#define int long long 
#define prabha ios_base::sync_with_stdio(false); cin.tie(nullptr)
constexpr ll mod = 998244353; 
int f(int i, int &n, vector<int> &a, vector<int> &b, int prev, vector<vector<int>>&dp){
    // base case 
    if(i == n) return 0; 
    if(dp[i][prev] != -1) return dp[i][prev]; 
    int take1 = 0, take2 = 0; 
    if(prev == 0 || prev != 1){
        take1 = a[i] + f(i+1, n, a, b, 1, dp); 
    } 
    if(prev == 0 || prev != 2){
        take2 = b[i] + f(i+1, n, a, b, 2, dp); 
    } 
    int notTake = 0 + f(i+1, n, a, b, prev, dp); 
    return dp[i][prev] = max({take1, take2, notTake}); 
}
signed main(void){
    prabha;
    int n; cin>>n; 
    vector<int> a(n), b(n); for(auto &it : a) cin>>it; for(auto &it : b) cin>>it; 
    vector<vector<int>> dp(n, vector<int>(3, -1)); 
    int ans = f(0, n, a, b, 0, dp); 
    cout<<ans<<endl; 
}