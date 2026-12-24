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
        int n; cin>>n; vector<int> arr(n); for(int &it : arr) cin>>it; 
        map<int, int> mp; for(auto &it : arr) mp[it] ++; 
        set<int> stt; 
        vector<int> temp; 
        for(auto &it : mp){
            temp.pb(it.second); 
            // stt.insert(it.second); 
            // cout<<it.first<<" : "<<it.second<<endl;  
        } 
        sort(temp.rbegin(), temp.rend()); 
        for(int &it : temp){
            if(stt.find(it) == stt.end()){
                stt.insert(it); 
            } 
            else{
                int small = (int)*stt.begin(); 
                int element = small-1; 
                if(element == 0) break; 
                stt.insert(element); 
            } 
        } 
        int count = 0; 
        for(auto &it : stt) count += (int)(it); 
        cout<<count<<endl; 
        // int count = 0; 
        // for(auto &it : stt) count += (int)(it); 
        // cout<<count<<endl; 
    }
}