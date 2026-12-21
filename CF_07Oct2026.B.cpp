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
        stack<int> st; 
        set<int> temp; 
        for(int i = 0; i < n; i++){
            if(s[i] == '1'){
                st.push(i+1); 
            }
            else if(s[i] == '3') temp.insert(i+1); 
            else if(s[i] == '2'){
                if(st.empty()){
                    temp.insert(i+1); 
                } 
                else{
                    temp.insert(st.top()); 
                    st.pop(); 
                }
            }
        } 
        int count = 0; 
        vector<int> ans; 
        for(int i= 1; i<= n; i++){
            if(temp.find(i) == temp.end()){
                count ++; 
                ans.pb(i); 
            }
        }
        cout<<count<<endl; 
        for(auto &it : ans) cout<<it<<" "; 
        cout<<endl; 
    }
}