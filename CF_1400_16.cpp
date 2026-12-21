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
        string s; cin>>s; 
        int count = 0; 
        for(char &ch : s){
            if(ch == '*') count ++; 
        } 
        if(count == 0 || count == 1 || count == n){
            cout<<0<<endl; continue; 
        } 
        int mini = 1e12; // n = 1e6, n*(n+1)/2 ~= n power 2... so 1e6 x 1e6 = 1e12 (upper limit)  
        vector<int> pref(n, 1e12), suf(n, 1e12), prefixSheeps(n), sufixSheeps(n); 
        if(s[0] == '*') pref[0] = 0; 
        if(s[n-1] == '*') suf[n-1] = 0; 
        prefixSheeps[0] = (s[0] == '*' ? 1 : 0); 
        for(int i = 1; i < n; i++){
            prefixSheeps[i] = (s[i] == '*' ? 1 : 0) + prefixSheeps[i-1]; 
        } 
        sufixSheeps[n-1] = (s[n-1] == '*' ? 1 : 0); 
        for(int i = n-2; i >= 0; i--){
            sufixSheeps[i] = (s[i] == '*' ? 1 : 0) + sufixSheeps[i+1]; 
        } 
        int l = -1; 
        if(s[0] == '*') l = 0; 
        for(int i = 1; i < n; i++){
            if(s[i] == '*'){
                int len = i-l-1; 
                int sheeps = prefixSheeps[i-1]; 
                pref[i] = len * sheeps; 
                if(l != -1){
                    pref[i] += pref[l]; 
                } 
                l = i; 
            } 
        } 
        int r = n; 
        if(s[n-1] == '*') r = n-1; 
        for(int i = n-2; i >= 0; i--){
            if(s[i] == '*'){
                int len = r-i-1; 
                int sheeps = sufixSheeps[i+1]; 
                suf[i] = len * sheeps; 
                if(r != n){
                    suf[i] += suf[r]; 
                } 
                r = i; 
            } 
        } 
        for(int i = 0; i < n; i++){
            int totalNoOfSheepsMove = pref[i] + suf[i]; 
            mini = min(mini, totalNoOfSheepsMove); 
        } 
        cout<<mini<<endl; 
    }
}