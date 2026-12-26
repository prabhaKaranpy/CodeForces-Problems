#include<bits/stdc++.h>
using namespace std;
// using ll = long long;
// #define pb push_back
// #define endl "\n"
// #define int long long 
// #define prabha ios_base::sync_with_stdio(false); cin.tie(nullptr)
// constexpr ll mod = 998244353; 
int f(int x, int y){
    cout<<"? "<<x<<" "<<y<<endl; 
    int ans; cin>>ans; 
    return ans; 
}
signed main(void){
    vector<int> arr = {4, 8, 15, 16, 23, 42}; 
    unordered_set<int> stt = {4, 8, 15, 16, 23, 42}; 
    int n = 4; 
    // while(n--){
        vector<int> ans(7); 
        int a = f(1,2); 
        int x,y; 
        for(int &it : arr){
            if(stt.find(a/it) != stt.end()){
                x = it; y = (a/it); break; 
            }
        } 
        int b = f(2,3); 
        int f2, s2; 
        for(int &it : arr){
            if(stt.find(b/it) != stt.end()){
                f2 = it; s2 = (b/it); break; 
            }
        } 
        vector<int> t = {x,y,f2,s2}; sort(t.begin(), t.end()); 
        int i; 
        for(int j = 1; j < 4; j++){
            if(t[j-1] == t[j]){
                i = j; break; 
            }
        }
        if(y == t[i]){
            ans[1] = x; ans[2] = y; 
            if(f2 == t[i]) ans[3] = s2; 
            else ans[3] = f2; 
        }
        else if(x == t[i]){
            ans[1] = y; ans[2] = x; 
            if(f2 == t[i]) ans[3] = s2; 
            else ans[3] = f2; 
        }
        int c = f(4,5); 
        for(int &it : arr){
            if(stt.find(c/it) != stt.end()){
                x = it; y = (c/it); break; 
            }
        } 

        int d = f(5,6); 
        for(int &it : arr){
            if(stt.find(d/it) != stt.end()){
                f2 = it; s2 = (d/it); break; 
            }
        } 
        t.clear(); 
        t = {x,y,f2,s2}; sort(t.begin(), t.end()); 
        for(int j = 1; j < 4; j++){
            if(t[j-1] == t[j]){
                i = j; break; 
            }
        }
        if(y == t[i]){
            ans[4] = x; ans[5] = y; 
            if(f2 == t[i]) ans[6] = s2; 
            else ans[6] = f2; 
        }
        else if(x == t[i]){
            ans[4] = y; ans[5] = x; 
            if(f2 == t[i]) ans[6] = s2; 
            else ans[6] = f2; 
        }

        cout<<"! "<<ans[1]<<" "<<ans[2]<<" "<<ans[3]<<" "<<ans[4]<<" "<<ans[5]<<" "<<ans[6]<<endl; 
    // }
}