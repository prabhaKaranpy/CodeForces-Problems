#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define pb push_back
#define endl "\n"
#define int long long 
#define prabha ios_base::sync_with_stdio(false); cin.tie(nullptr)
constexpr ll mod = 998244353; 
vector<int> sieve(int n){
    vector<int> prime(n+1); 
    for(int i = 2; (i*i) <= n; i+=2){ 
        if(!prime[i]){
            for(int j = i*i; j <= n;j+=i){
                prime[j] = 1; 
            } 
        }
        
    } 
    vector<int> primes; 
    for(int i = 1; i <= n; i++){
        if(!prime[i]) primes.pb(i); 
    } 
    return primes; 
} 
int f(int i, int prev, vector<int> &temp, vector<vector<int>> &dp, int &m){
    // base case 
    if(i == m){
        return 0; 
    } 
    if(dp[i+1][prev+1] != -1) return dp[i+1][prev+1]; 
    int take = 0; 
    if(prev == -1){
        take = 1 + f(i+1, i, temp, dp, m); 
    } 
    else if(temp[i] > temp[prev]){
        take = 1 + f(i+1, i, temp, dp, m); 
    } 
    int notTake = 0 + f(i+1, prev, temp, dp, m); 
    return dp[i+1][prev+1] = max(take, notTake); 
}
signed main(void){
    prabha;
    int T; cin>>T; 
    while(T--){
        int n; cin>>n; 
        vector<int> arr(n); for(int &it : arr) cin>>it; 
        // vector<int> primes = sieve(n); 
        // int maxi = 1; 
        // for(auto &it : primes){
        //     vector<int> temp; temp.pb(arr[0]); 
        //     for(int i = it; i <= n; i*=2){
        //         temp.pb(arr[i-1]); 
        //     } 
        //     int m = temp.size(); 
        //     vector<vector<int>> dp(m+1, vector<int>(m+1, -1)); 
        //     int ans = f(0, -1, temp, dp, m); 
        //     maxi = max(maxi, ans); 
        // } 
        // cout<<maxi<<endl; 
        vector<int> dp(n, 1); // initializing the default states as maximum value = 0; 
        for(int i = 1; i <= n; i++){
            for(int j = 2*i; j <= n; j+=i){
                if(arr[j-1] > arr[i-1]){
                    dp[j-1] = max(dp[j-1], dp[i-1]+1); // general formula : dp[j] = max(dp[j], dp[i]+1); 
                } 
            } 
        } 
        // cout<<(*max_element(dp.begin(), dp.end()))<<endl; 
        int maxi = 1; 
        for(auto &it : dp) maxi = max(maxi, it); 
        cout<<maxi<<endl; 
    }
}