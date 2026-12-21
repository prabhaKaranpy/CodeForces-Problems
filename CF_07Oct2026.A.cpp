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
        int x, y, r; cin>>x>>y>>r; 
        int found =0; 
        for(int i = -100; i <= 100; i++){
            for(int j = -100; j <= 100; j++){
                int di = (abs(x-i) * abs(x-i)) + (abs(y-j) * abs(y-j)); 
                if(di == (r*r)){
                    cout<<i<<" "<<j<<endl; found =1; 
                    break; 
                }
            }
            if(found) break; 
        }
    }
}