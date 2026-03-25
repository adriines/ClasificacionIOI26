#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n; cin>>n;
    vector<int>s(n),e(n);
    for(int &x: s) cin>>x;
    for(int &x: e) cin>>x;
    ll ans=0,act=0;
    for(int i=0;i<n;i++){
        ans+=abs(act-s[i]);
        ans+=(e[i]-s[i]);
        act=e[i];
    }
    cout<<ans;
}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    solve();
    return 0;
}