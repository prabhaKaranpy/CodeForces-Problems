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
        int n; cin>>n; 
        vector<int> arr(n); for(int &it : arr) cin>>it; 
        int count = 0; 
        map<int, int> mp; 
        for(auto &it : arr) mp[it] ++; 
        for(auto &it : mp){
            if(it.second > 2){
                count += (it.second -2); 
            }
        } 
        set<int> stt(arr.begin(), arr.end()); 
        vector<int> t; 
        for(auto &it : stt) t.pb(it); reverse(t.begin(), t.end()); 
        vector<int> ans; 
        for(auto &it : stt) ans.pb(it); 
        for(auto &it : t){
            if(mp[it] > 2){
                int c = mp[it] -2; 
                while(c--){
                    ans.pb(it); 
                }
            }
        } 
        for(auto &it : t){
            if(mp[it] > 1){
                ans.pb(it); 
            } 
        } 
        cout<<(n-count)<<endl; 
        for(auto &it : ans) cout<<it<<" "; 
        cout<<endl; 
    }
}