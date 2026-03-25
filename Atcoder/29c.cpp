#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    ll n,l; cin>>n>>l;
    vector<ll>v(n),aux(n);
    for(ll &x: v) cin>>x;
    aux[0]=0;
    for(ll i=1;i<n;i++){
        aux[i]=(v[i-1]+aux[i-1])%l;
    }
    if(l%3!=0) cout<<0;
    else{
        map<ll,ll>mp;
        for(ll i=0;i<n;i++){
            mp[aux[i]]++;
        }
        ll ans=0;
        for(ll i=0;i<n;i++){
            ll p=aux[i];
            ll a=(p+l/3)%l,b=(p+(2*l)/3)%l;
            if(mp[a]>0 && mp[b]>0 && a!=b && p!=a && p!=b){
                ans+=(mp[a]*mp[b]);
            }
        }
        cout<<ans/3;
    }
}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    solve();
    return 0;
}