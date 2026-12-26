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
        vector<pair<int, string>> arr; 
        for(int i = 0; i < n; i++){
            string s; cin>>s; 
            int count = 0; 
            for(auto &it : s){
                if(it == '#') count ++; 
            } 
            arr.pb({count, s}); 
        } 
        sort(arr.begin(), arr.end()); 
        reverse(arr.begin(), arr.end()); 
        // for(auto &it : arr){
        //     for(auto &e : it.second) cout<<e; 
        //     cout<<endl; 
        // }
        if(n == 1){
            cout<<"YES"<<endl; 
            continue; 
        } 
        int found = 0; 
        for(int i = 1; i < n; i++){
            string prev = arr[i-1].second; 
            string cur = arr[i].second; 
            
            for(int j = 0; j < m; j++){
                if(cur[j] == '#'){
                    if(prev[j] != '#'){
                        found = 1; break; 
                    }
                }
            } 
            if(found){
                cout<<"NO"<<endl; 
                break; 
            }
        }
        if(!found) cout<<"YES"<<endl; 
    }
}