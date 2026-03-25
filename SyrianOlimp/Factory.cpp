#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    ll n; cin>>n;
    vector<ll>s(n),e(n);
    for(ll &x: s) cin>>x;
    for(ll &x: e) cin>>x;
    ll ans=0;
    vector<pair<ll,ll>>sp(n),ep(n);
    for(ll i=0;i<n;i++){
        ans+=e[i]-s[i];
        sp[i]={s[i],i};
        ep[i]={e[i],i};
    }
    ans*=2;
    sort(sp.begin(),sp.end());
    sort(ep.begin(),ep.end());
    if((ep[n-1].second != sp[0].second) or n==1) ans=ans-ep[n-1].first+2*sp[0].first;
    else{
        ll a=ans-ep[n-1].first+2*sp[1].first;
        ll b=ans-ep[n-2].first+2*sp[0].first;
        ans=min(a,b);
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