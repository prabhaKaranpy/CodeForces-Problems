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
        int count = 0; 
        int l = 0, r = 0; 
        int size = 1; 
        for(int i = 1; i < n; i++){
            // r = i; 
            if((2*arr[i]) > arr[i-1]){
                r = i; 
            }
            else{
                l = i; r = i; 
            }
            size = r-l+1; 
            if(size == (k+1)){
                count += 1; 
                l ++; 
            } 

        }
        cout<<count<<endl; 
    }
}