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
        vector<int> arr(n); for(int &it : arr) cin>>it; 
        int count = 0; 
        vector<pair<int, int>> t; 
        for(int i = 0; i < n; i++){
            t.pb({arr[i], i}); 
        } 
        sort(t.begin(), t.end()); 
        vector<int> visited(n); 
        int found = 0; 
        for(auto &it : t){
            int index = it.second, seconds = it.first; 
            if(!visited[index]){
                count ++; 
                queue<pair<int, int>> qu; 
                qu.push({index, seconds}); 
                visited[index] = 1; 
                while(!qu.empty()){
                    auto[index, seconds] = qu.front(); qu.pop(); 
                    if((index-1 >= 0) && (!visited[index-1])){
                        if(arr[index-1] -1 > seconds){
                            found = 1; break; 
                        }
                        else if(abs(arr[index-1] - seconds) >= 2){
                            found = 1; break; 
                        } 
                        else if(arr[index-1]-1 == seconds){
                            visited[index-1] = 1; 
                            qu.push({index-1, seconds+1}); 
                        } 
                    } 
                    if((index+1 < n) && (!visited[index+1])){
                        if(arr[index+1]-1 > seconds){
                            found = 1; break; 
                        } 
                        else if(abs(arr[index+1] - seconds) >= 2){
                            found = 1; break; 
                        } 
                        else if(arr[index+1]-1 == seconds){
                            visited[index+1] = 1; 
                            qu.push({index+1, seconds+1}); 
                        } 
                    } 
                } 
                if(found){
                    break; 
                }
            }
        }
        if(found){
            cout<<-1<<endl; 
        }
        else{
            cout<<count<<endl; 
        }
    }
}