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
        int a, b, c; cin>>a>>b>>c; 
        vector<int> t = {a, b, c}; 
        sort(t.begin(), t.end()); 
        if(t[2]-t[1] == 1 && t[1]-t[0] == 1) cout<<"YES"<<endl; 
        else cout<<"NO"<<endl; 
    }
}