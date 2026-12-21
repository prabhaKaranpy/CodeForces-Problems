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
        int n, m; cin>>n>>m; 
        vector<int> arr(m); for(int &it : arr) cin>>it; 
        if(n == 1){
            cout<<m<<endl; continue; 
        } 
        int l = 1, r = m; 
        vector<int> persons(n+1); 
        for(auto &it : arr) persons[it] ++; 
        while(l<=r){
            int t0 = (l+r)>>1LL; 
            int tasks = 0; 
            for(int i= 1; i <= n; i++){
                if(persons[i] > t0){
                    tasks += (t0); 
                } 
                else if(persons[i] == t0) tasks += t0; 
                else if(persons[i] < t0){
                    tasks += persons[i] + ((t0-persons[i])/2LL); 
                } 
            } 
            if(tasks >= m){
                r = t0-1; 
            } 
            else l = t0+1; 
        } 
        cout<<l<<endl; 
    }
}