#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define pb push_back
#define endl "\n"
#define int long long 
#define prabha ios_base::sync_with_stdio(false); cin.tie(nullptr)
constexpr ll mod = 998244353;
signed main(void){
    prabha;
    int n; cin>>n; 
    vector<int> arr(n); for(int &it : arr) cin>>it; 
    map<int, int> mp; 
    for(int i = 0; i < n; i++){
        mp[i-arr[i]] += arr[i]; 
    } 
    int maxi = 1; 
    for(auto &it : mp) maxi = max(maxi, it.second); 
    cout<<maxi<<endl; 
    // // cout<<"map"<<endl; 
    // // for(auto &it : mp){
    // //     cout<<it.first<<" : "<<it.second<<endl; 
    // // }
    // int maxi = 1; 
    // for(auto &it : mp){
    //     maxi = max(maxi, (it.second)); 
    // } 
    // // cout<<"Maxi : "<<maxi<<endl; 
    // set<int> stt; 
    // for(auto &it: mp){
    //     if(it.second == maxi){
    //         stt.insert(it.first); 
    //     } 
    // } 
    // // for(auto &it : stt) cout<<it<<"  "; 
    // // cout<<endl; 
    // map<int, int> count; 
    // for(int i = 0; i < n; i++){
    //     if(stt.find((i-arr[i])) != stt.end()){
    //         count[i-arr[i]] += arr[i]; 
    //     } 
    // } 
    // int ans = 0; 
    // for(auto &it : count){
    //     ans = max(ans, it.second); 
    // } 
    // cout<<ans<<endl; 
}