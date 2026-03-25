#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,m; cin>>n>>m;
    int l,r; cin>>l>>r;
    int k; cin>>k;
    map<int,int>mp;
    for(int i=0;i<k;i++){
        int x,y,v; cin>>x>>y>>v;
        mp[x]++;
    }
    int ans=0;
    for(int i=l;i<=r;i++){
        if(mp[i]==0) ans++;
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