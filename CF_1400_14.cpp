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
    // int T; cin>>T; 
    // while(T--){
        int n, m; cin>>n>>m; 
        map<int, vector<pair<int, int>>> mp; 
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                int x; cin>>x; 
                mp[x].pb({i, j}); 
            } 
        } 
        int summOfManhattanDistancesOfAllColors = 0; 
        for(auto &it : mp){
            vector<int> rows, cols ; // xcoordinates, ycoordinates 
            for(auto &[x,y] : it.second){
                rows.pb(x); cols.pb(y); 
            } 
            sort(rows.rbegin(), rows.rend()); sort(cols.rbegin(), cols.rend()); 
            int size = rows.size(); 
            int multiple = size-1; 
            int manhattanDistanceOfSameColor = 0; 
            for(int i = 0; i < size; i++){
                manhattanDistanceOfSameColor += (multiple * rows[i]); 
                multiple -= 2; 
            } 
            multiple = size-1; 
            for(int i = 0; i < size; i++){
                manhattanDistanceOfSameColor += (multiple * cols[i]); 
                multiple -= 2; 
            } 
            summOfManhattanDistancesOfAllColors += manhattanDistanceOfSameColor; 
        } 
        cout<<summOfManhattanDistancesOfAllColors<<endl; 
    // }
}