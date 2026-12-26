#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define pb push_back
#define endl "\n"
#define int long long 
#define prabha ios_base::sync_with_stdio(false); cin.tie(nullptr)
constexpr ll mod = 998244353;
int f(int n){
    for(int i = 30; i >= 0; i--){
        if(n % (1LL<<i) == 0){
            return (1LL<<i); 
        }
    }
    return 1LL; 
}
signed main(void){
    prabha;
    int T; cin>>T; 
    while(T--){
        int n; cin>>n; 
        int count = 0; 
        vector<int> arr(n); for(int &it: arr) cin>>it; 
        map<int, int> mp; 
        map<int, int> hash; 
        for(auto &it : arr) mp[it] ++; 
        unordered_set<int> stt; 
        set<int> sett; 
        for(int i = 0; i < 40; i++){
            stt.insert(1LL<<i); 
        } 
        for(auto &it : arr){
            if(stt.find(it) != stt.end()){
                for(int i = 0; i <= 30; i++){
                    if(it & (1LL<<i)){
                        hash[i] ++; break; 
                    } 
                } 
            } 
        }
        
        sort(arr.begin(), arr.end()); 
        for(auto &it : arr){
            // if(it.second == 1) continue; 
            if(stt.find(it) != stt.end()) continue; 
            if(sett.find(it) == sett.end()){
                sett.insert(it); continue; 
            } 
            if(mp[it] > 1){
                if(stt.find(it) == stt.end()){
                    int cur = it; 
                    while(mp[cur] != 0){
                        int p = f(cur); 
                        cur += p; count ++; 
                        if(stt.find(cur) != stt.end()){
                            for(int i = 0; i <= 30; i++){
                                if(cur & (1LL<<i)){
                                    hash[i] ++; break; 
                                } 
                            }
                            break;  
                        }
                    }
                    mp[cur] ++; 
                } 
            }
        } 
        // cout<<count<<endl; 
        // for(auto &it : hash){
        //     cout<<it.first<<" : "<<it.second<<endl; 
        // }
        int last = -1; 
        for(auto &it : hash){
            // if(it.second > 1){
                if(last < it.first){
                    int first = it.first; int c = it.second-1; 
                    first += c; last = first; 
                    count += ((c * (c+1))/2LL); 
                }
                else{
                    count += ((last-it.first) * it.second); 
                    int c = it.second; 
                    last += c; 
                    count += ((c * (c+1))/2LL); 
                }
            // } 
        } 
        cout<<count<<endl; 
    }
}