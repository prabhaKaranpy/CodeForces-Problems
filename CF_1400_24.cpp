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
    int n; cin>>n; vector<int> arr(n); for(int &it : arr) cin>>it; 
    vector<int> hash; // stores the previous negative elements indices...
    vector<int> dp0(n), dp1(n); 
    for(int i = 0; i < n; i++){
        if(arr[i] < 0){
            hash.pb(i); 
            // dp0[i] = 1; 
            int size = hash.size(); 
            if(size >= 2){
                int count = i-hash[size-2]; dp0[i] += count; 
            } 
            else{
                int count = i-0+1; dp0[i] += count; 
            } 
            if(size >= 3){
                dp0[i] += dp0[hash[size-3]]; 
            } 

            
            if(size >= 2){
                // dp1[i] += 1; 
                if(size >= 3){
                    dp1[i] += (hash[size-2] - hash[size-3]); 
                } 
                else{
                    dp1[i] += (hash[size-2] - 0 +1); 
                }
            } 
            if(size >= 3){
                dp1[i] += dp1[hash[size-3]]; 
            } 
        }
        else{
            int size = hash.size(); 
            if(size > 0){
                dp0[i] = dp0[hash[size-1]]; 
            } 


            int count = 0; 
            if(size == 0){
                count += (i-0+1); 
                dp1[i] = count; 
            } 
            else{
                count = (i-hash[size-1]); 
                dp1[i] = count; 
                dp1[i] += dp1[hash[size-1]]; 
                // if(size>=2){
                //     dp1[i] += 1; 
                // } 
                // if(hash[size-2]-1)
            }
        }
    } 
    int negative = 0, positive = 0; 
    for(auto &it : dp0) negative += it; 
    for(int &it : dp1) positive += it; 
    cout<<negative<<" "<<positive<<endl; 
}