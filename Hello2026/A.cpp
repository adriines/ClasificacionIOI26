#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n; cin>>n;
    vector<int>v(n);
    for(int &x: v) cin>>x;
    if(v[0]==1 || v[n-1]==1) cout<<"Alice\n";
    else cout<<"Bob\n";
    

}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    int t; cin>>t;
    while(t--){
        solve();
    }
    return 0;
}