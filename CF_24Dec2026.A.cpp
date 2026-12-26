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
        int a, d, l, r, k; cin>>a>>d>>l>>r>>k; 
        int c = a; 
        if(a >= l && a <= r){
            c = r+1; 
        } 
        k--; 
        while(k--){
            c += d; 
            if(c >= l && c <= r){
                c = r+1; 
            }
        } 
        cout<<c<<endl; 
    }
}