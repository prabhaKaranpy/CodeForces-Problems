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
        int n, k; cin>>n>>k; 
        vector<int> temp(n); 
        vector<pair<int, int>> arr; 
        vector<vector<int>> z; 
        for(int i= 0; i < n; i++){
            int a, b, c; cin>>a>>b>>c; 
            z.pb({a,b,c}); 
            if(((a-b) <= 0) & ((a-c) <= 0) & ((b-c) <= 0)){
                temp[i] = 1; 
            } 
            int t = a + b + c; 
            arr.pb({t, i}); 
        } 
        sort(arr.begin(), arr.end()); 
        int prev = arr[0].first; 
        int mini = 1e10; int found = 0; 
        if(temp[arr[0].second]){
            int index = arr[0].second; 
            if(z[index][0]-z[index][1] == 0 && z[index][0] - z[index][2] == 0 && z[index][1] - z[index][2] == 0){
                cout<<arr[0].first<<endl; continue; 
            } 
            int diff = 1e10; 
            if(abs(z[index][0]-z[index][1])){
                diff = min(diff, abs(z[index][1] - z[index][2])+1); 
            }
            if(abs(z[index][0] - z[index][2])){
                diff = min(diff, abs(z[index][0]-z[index][1])+1); 
            } 
                // min({abs(z[i][0]-z[i][1]), abs(z[i][0] - z[i][2]), abs(z[i][1] - z[i][2])}); 
            if(k >= diff){
                k -= diff; prev = arr[0].first; 
            }
            else{
                cout<<arr[0].first<<endl; continue; 
            }
        }
        for(int i= 1; i < n; i++){
            int cur = arr[i].first; 
            if(cur != prev){
                int before = i; 
                int diff = cur - prev; 
                int req = diff * before; 
                if(k >= req){ 
                    k -= req; 
                    prev = cur; 
                    if(temp[arr[i].second]){
                        int index = arr[i].second; 
                        if(z[index][0]-z[index][1] == 0 && z[index][0] - z[index][2] == 0 && z[index][1] - z[index][2] == 0){
                            mini = arr[i].first; found = 1; break; 
                        } 
                        int diff = 1e10; 
                        if(abs(z[index][0]-z[index][1])){
                            diff = min(diff, abs(z[index][1] - z[index][2])+1); 
                        }
                        if(abs(z[index][0] - z[index][2])){
                            diff = min(diff, abs(z[index][0]-z[index][1])+1); 
                        } 
                        if(k >= diff){
                            k -= diff; prev = arr[0].first; 
                        }
                        else{
                            mini = arr[i].first; found = 1; break; 
                        }

                        // found = 1; mini = prev; break; 
                    }
                } 
                else{
                    int div = k / before; 
                    mini = prev + div; 
                    found = 1; break; 
                }
            }
            else{
                if(temp[arr[i].second]){
                    // mini = arr[i].first; 
                    // found = 1; break; 
                    int index = arr[i].second; 
                    if(z[index][0]-z[index][1] == 0 && z[index][0] - z[index][2] == 0 && z[index][1] - z[index][2] == 0){
                        mini = arr[i].first; found = 1; break; 
                    } 
                    int diff = 1e10; 
                    if(abs(z[index][0]-z[index][1])){
                        diff = min(diff, abs(z[index][1] - z[index][2])+1); 
                    }
                    if(abs(z[index][0] - z[index][2])){
                        diff = min(diff, abs(z[index][0]-z[index][1])+1); 
                    } 
                    if(k >= diff){
                        k -= diff; prev = arr[0].first; 
                    }
                    else{
                        mini = arr[i].first; found = 1; break; 
                    }

                }
            }
        } 
        if(found){
            cout<<mini<<endl; 
            continue; 
        }
        if(temp[arr[n-1].second]){
            // cout<<arr[n-1].first<<endl; continue; 
            int index = arr[n-1].second; 
            if(z[index][0]-z[index][1] == 0 && z[index][0] - z[index][2] == 0 && z[index][1] - z[index][2] == 0){
                cout<<arr[0].first<<endl; continue; 
            } 
            int diff = 1e10; 
            if(abs(z[index][0]-z[index][1])){
                diff = min(diff, abs(z[index][1] - z[index][2])+1); 
            }
            if(abs(z[index][0] - z[index][2])){
                diff = min(diff, abs(z[index][0]-z[index][1])+1); 
            } 
            if(k >= diff){
                k -= diff; prev = arr[n-1].first; 
            }
            else{
                cout<<arr[n-1].first<<endl; continue; 
            }
        }
        int div = k / n; 
        mini = prev + div; 
        cout<<mini<<endl; 
    }
}