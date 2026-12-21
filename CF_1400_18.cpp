#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define pb push_back
#define endl "\n"
#define int long long 
#define prabha ios_base::sync_with_stdio(false); cin.tie(nullptr)
constexpr ll mod = 1e9+7;
signed main(void){      // permutations using (bitwise and) - (&) observations...  
    prabha;             // if AND(a0) == AND(a1,a2,..,an), then AND(a0) = AND(a0,a1,...,an); 
    int T; cin>>T; 
    while(T--){
        int n; cin>>n; 
        vector<int> arr(n); for(int &it : arr) cin>>it; 
        int andd = arr[0]; for(int &it : arr) andd &= it; 
        int count = 0; 
        for(auto &it : arr){
            if(it == andd) count ++; 
        } 
        if(count < 2){
            cout<<0<<endl; continue; 
        } 
        int permutations = count * (count-1); permutations %= mod; 
        for(int i = n-2; i >= 1; i--){
            permutations *= i; permutations %= mod; 
        } 
        cout<<permutations<<endl; 

    }
}