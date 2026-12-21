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
        vector<int> arr(n); for(int &it : arr)cin>>it; 
        int count = 0; 
        map<int, int> omp, emp; 
        for(int i = 0; i < n-4; i++){
            int t = arr[i] + arr[i+2] - arr[i+4]; 
            if(i&1){
                omp[t] ++; 
            } 
            else emp[t] ++; 
        } 
        for(auto &it : omp){
            int temp = it.second * (emp[it.first]); 
            count += temp; 
        } 
        for(int i = 0; i < n-4; i+=2){
            int t = arr[i]+arr[i+2]-arr[i+4]; 
            emp[t] --; 
            int c = emp[t]; 
            if(i+8 < n){
                int t1 = arr[i+2] + arr[i+4] - arr[i+6]; 
                if(t1 == t) c --; 
                int t2 = arr[i+4] + arr[i+6] - arr[i+8]; 
                if(t2 == t) c --; 
                count += c; 
            }
            else if(i+6 < n){
                int t1 = arr[i+2] + arr[i+4] - arr[i+6]; 
                if(t1 == t) c --; 
                count += c; 
            }
        } 
        for(int i = 1; i < n-4; i+=2){
            int t = arr[i]+arr[i+2]-arr[i+4]; 
            omp[t] --; 
            int c = omp[t]; 
            if(i+8 < n){
                int t1 = arr[i+2] + arr[i+4] - arr[i+6]; 
                if(t1 == t) c --; 
                int t2 = arr[i+4] + arr[i+6] - arr[i+8]; 
                if(t2 == t) c --; 
                count += c; 
            }
            else if(i+6 < n){
                int t1 = arr[i+2] + arr[i+4] - arr[i+6]; 
                if(t1 == t) c --; 
                count += c; 
            }
        } 
        cout<<count<<endl; 
    }
}