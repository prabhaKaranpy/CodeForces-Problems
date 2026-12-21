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
        int n, x, y; cin>>n>>x>>y; 
        vector<int> arr(n); for(int &it : arr) cin>>it; 
        // a famous observation comes here is "INVARIANCE PRINCIPLE"
        // NOTE : the addition (+) and the bitwise xor (^) operation of two bits will always be ends in zero (0)...
        // i.e 
        // +  0 1 0 1
        //    0 1 1 0
        // =  0 0 1 1
        // |||ly 
        // ^  0 1 0 1
        //    0 1 1 0
        // =  0 0 1 1
        // so whatever operations we do several times, the unit bit is same if we do either (+) or (^) operation...  
        // therefore, we check the parity of the final number (y) and determine the looser, simultaneously we get the winner, if we find out the looser
        int alice = x; 
        int bob = x+3; 
        int countNoOfOddNumbers = 0; 
        for(auto &it : arr){
            if(it&1) countNoOfOddNumbers ++; 
        } 
        int finalMultiple = 0; 
        if(countNoOfOddNumbers&1){
            finalMultiple = 1; 
        } 
        else finalMultiple = 0; 
        alice = alice ^ finalMultiple; 
        bob = bob ^ finalMultiple; 
        if((alice&1) == (y&1)){
            cout<<"Alice"<<endl;  
        } 
        else if((bob&1) == (y&1)){
            cout<<"Bob"<<endl; 
        }
    }
}