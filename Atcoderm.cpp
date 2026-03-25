#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9;
    ll n,m; 
 vector<ll>b;
 vector<vector<ll>>g;
pair<ll,ll> dfs(ll x){
    ll nod=1;
    ll ar=g[x].size();
    b[x]=1;
    for(ll i: g[x]){
        if(b[i]==0){
           auto r= dfs(i);
           nod+=r.first;
           ar+=r.second;
        }
    }
    return {nod,ar};
   
}
void solve(){
    cin>>n>>m;
    g.resize(n+1);
    b.assign(n+1,0);
    for(ll i=0;i<m;i++){
        ll a,v; cin>>a>>v;
        g[a].push_back(v);
        g[v].push_back(a);
    }
    ll cont=0;
    vector<ll>v,a;
    for(ll i=1;i<=n;i++){
        if(b[i]==0){
            pair<ll,ll> r=dfs(i);
            v.push_back(r.first);
            a.push_back(r.second/2);
        }
    }
    ll ans=0;
    for(ll i=0;i<(ll)v.size();i++){
        ll c =v[i]*(v[i]-1);
        c/=2;
        ans+=c-a[i];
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