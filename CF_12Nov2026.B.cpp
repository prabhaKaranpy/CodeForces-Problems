#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define pb push_back
#define endl "\n"
#define int long long 
#define prabha ios_base::sync_with_stdio(false); cin.tie(nullptr)
constexpr ll mod = 998244353;
char f(char ch){
    return (ch == 'R' ? 'B' : 'R'); 
}
signed main(void){
    prabha;
    int T; cin>>T; 
    while(T--){
        int n; cin>>n; 
        string s; cin>>s;  
        int count = 0; 
        char t = 'R'; 
        for(auto &it : s){
            if(it != t){
                t = f(t); 
                count += 1; 
                t = f(t); 
            }
            else{
                t = f(t); 
            }
        }
        cout<<count<<endl; 
    }
}