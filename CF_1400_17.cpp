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
        vector<int> uni(n), skills(n); 
        for(int &it : uni) cin>>it; for(int &it : skills) cin>>it; 
        vector<int> freq(n+1); 
        for(int &it : uni){
            freq[it] ++; 
        } 
        vector<pair<int, int>> arr(n+1); arr[0] = {-1, -1}; 
        for(int i = 1; i <= n; i++){
            arr[i] = {freq[i], i}; 
        } 
        sort(arr.begin(), arr.end()); 
        reverse(arr.begin(), arr.end()); 
        unordered_map<int, vector<int>> pref; 
        for(int i =0; i < n; i++){
            pref[uni[i]].pb(skills[i]); 
        } 
        unordered_map<int, int> total; 
        for(auto &it : pref){
            int size = it.second.size(); 
            sort(it.second.begin(), it.second.end()); 
            int temp = it.second[0]; 
            for(int i = 1; i < size; i++){
                it.second[i] += it.second[i-1]; 
                temp = it.second[i]; 
            } 
            total[it.first] = temp; 
        } 
        // for(auto &it : arr){
        //     cout<<it.first<<" "<<it.second<<endl; 
        // } 
        // cout<<endl; 
        // for(auto &it : pref){
        //     cout<<it.first<<" : "; 
        //     for(auto &e : it.second) cout<<e<<" "; 
        //     cout<<endl; 
        // }
        for(int i = 1; i <= n; i++){
            int totalSkills = 0; 
            for(int j = 0; j <= n; j++){
                if(arr[j].first < i){
                    // cout<<"HELLO : "<<j<<" : "<<arr[j].first<<endl; 
                    break; 
                } 
                int university = arr[j].second; 
                int students = arr[j].first; 
                int remainingStudents = students % i; 
                int skillsFromThisUniversity = total[university]; 
                if(remainingStudents > 0) skillsFromThisUniversity -= pref[university][remainingStudents-1]; 
                totalSkills += skillsFromThisUniversity; 
                // cout<<"Totalskills : "<<j<<" : "<<totalSkills<<endl; 
            } 
            cout<<totalSkills<<" "; 
        } 
        cout<<endl; 
    }
}