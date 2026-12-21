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
        int n, k; cin>>n>>k; 
        vector<int> arr(n); for(int &it : arr) cin>>it; 
        map<int, int> mp; 
        int size = 0; 
        for(int &it : arr){
            if(it%k != 0){ mp[k-(it%k)] ++; size ++; }
        }
        vector<int> temp; 
        int z = 0; 
        while(z < size){
            for(auto &it : mp){
                if(it.second > 0){
                    temp.pb(it.first); 
                    z ++; 
                    it.second --; 
                } 
            }  
        } 
        // for(auto &it : temp) cout<<it<<" "; 
        // cout<<endl; 
        int x = 0; 
        int count = 0; 
        for(int &it : temp){
            x %= k; 
            if(it >= x) count += (it-x)+1; 
            else if(it < x){
                count += (k-x); 
                x = 0; 
                count += (it-x) +1; 
            }
            x = it+1; 
        } 
        cout<<count<<endl; 
    }
}