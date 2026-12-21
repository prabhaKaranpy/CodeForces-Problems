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
        int count = 0; 
        int i = 0; int j = 1LL << i; 
        while(1){
            count += j; 
            if(j == n) {break;} 
            i ++; j = 1LL << i; 
            
            if(j > n){
                i--; j = 1LL << i; 
                // key line, i found afer some serious observation and 2 trail and enrrors...  
                n -= j; 
                i = 0; j = 1LL << i; 
            }
        } 
        cout<<count<<endl; 
    }
}