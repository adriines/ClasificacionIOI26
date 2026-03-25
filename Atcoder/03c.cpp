#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    ll n; cin>>n;
    ll ans=0,p=2;
    for(ll i=1;i<64;i++){
        if(p>n) break;
        long double b=n/p;
        b=sqrt(b);
        ll bt=b;
        ans+=(bt+1)/2;
        p*=2;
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