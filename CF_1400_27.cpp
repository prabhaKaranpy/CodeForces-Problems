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
    int n, m; cin>>n>>m; 
    vector<int> arr[n+1]; 
    for(int i = 0; i < m; i++){
        int x; cin>>x; 
        vector<int> temp; 
        for(int j =0; j < x; j++){
            int u; cin>>u; temp.pb(u); 
        } 
        if(x == 1) continue; 
        for(int j = 1; j < x; j++){
            arr[temp[j-1]].pb(temp[j]); arr[temp[j]].pb(temp[j-1]); 
        } 
    } 
    vector<int> visited(n+1); 
    stack<int> hash; // stores indices... 
    for(int i = 1; i <= n; i++){
        if(!visited[i]){
            int count = 0; 
            queue<int> qu; 
            qu.push(i); visited[i] = 1; hash.push(i); 
            while(!qu.empty()){
                int cur = qu.front(); qu.pop(); count ++; 
                // cout<<cur<<" "; 
                for(int it : arr[cur]){
                    if(!visited[it]){
                        visited[it] = 1; hash.push(it); 
                        qu.push(it); 
                    } 
                } 
            } 
            while(!hash.empty()){
                int index = hash.top(); hash.pop(); 
                visited[index] = count; 
            } 
        } 
    } 
    for(int i = 1; i <= n; i++){
        cout<<visited[i]<<" "; 
    } 
    cout<<endl; 
}