#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define pb push_back
#define endl "\n"
#define int long long 
#define prabha ios_base::sync_with_stdio(false); cin.tie(nullptr)
constexpr ll mod = 998244353;
int f(int i, int n){
    return (n-1-i); 
}
signed main(void){
    prabha;
    int T; cin>>T; 
    while(T--){
        int n; cin>>n; 
        string s; cin>>s; 
        string t = s; reverse(t.begin(), t.end()); 
        if(t == s){
            cout<<0<<endl; continue; 
        } 
        int l = 0, r = n-1; 
        map<char, vector<int>> mp; 
        for(int i = 0; i < n; i++){
            mp[s[i]].pb(i); 
        } 
        int count = 0; 
        char ch = 'a'; 
        while(ch < 'z'){
            // ch = (char)((int)ch + i); 
            char opp = ch; 
            char first = ch; 
            if(mp.count(ch) > 0){
                for(auto it : mp[ch]){
                    if(s[f(it, n)] > opp){
                        opp = s[f(it, n)]; 
                    } 
                } 
                if(opp != ch){
                    // for(auto it : mp[ch]){
                        // s[it] = opp; 
                        // s[f(it, n)] = opp; 
                        for(int i = 0; i < n; i++){
                            if(s[i] < opp){
                                s[i] = opp; 
                                mp[opp].pb(i); 
                            }
                        }
                        
                    // } 
                }
                
                count += (opp-ch); 
                ch = opp; 
                if(ch == first){
                    ch = (char)((int)(ch) +1); 
                }
            } 
            else{
                ch = (char)((int)(ch) + 1); 
            }
        }
        // while(l < r){
        //     if(s[l] == s[r]){
        //         l ++; r --; 
        //     } 
        //     else if(s[l] < s[r]){ 
        //         // count ++; 
        //         int a = s[r], b = s[l]; 
        //         count += (a-b); 
        //         for(auto it : mp[s[r]]){
        //             s[it] = s[l]; 
        //             mp[s[l]].pb(it); 
        //         } 
        //         l ++; r --; 
        //     } 
        //     else{ 
        //         int a = s[l], b = s[r]; 
        //         count += (a-b);  
        //         for(auto it : mp[s[l]]){
        //             s[it] = s[r]; 
        //             mp[s[r]].pb(it); 
        //         } 
        //         l ++; r --; 
        //     } 
        // } 
        cout<<count<<endl; 
    }
}