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
    int T; cin>>T; 
    while(T--){
        int a, b, k; cin>>a>>b>>k; 
        vector<int> arr(k), brr(k); 
        for(int &it : arr) cin>>it; 
        for(int &it : brr) cin>>it; 
        map<int, int> mpa, mpb; 
        map<pair<int, int>, int> mp; 
        for(int i= 0; i < k; i++){
            mp[{arr[i], brr[i]}] ++; 
        } 
        for(int &it : arr) mpa[it] ++; 
        for(int &it : brr) mpb[it] ++; 
        int count = 0; 
        for(int i =0; i < k; i++){
            int aa = mpa[arr[i]], bb = mpb[brr[i]]; 
            int intersection = mp[{arr[i], brr[i]}]; 
            int minus = aa + bb - intersection; 
            int c = k - minus; 
            count += c; 
        } 
        cout<<(count/2LL)<<endl; 
    }
}