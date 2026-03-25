#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,x,y; 
vector<ll> cmax;
bool ver(int p){
    ll cfal = p - n;
    if(cfal <= 0) return true;
    if(x==0||y==0) return false;
    if(cfal> x*y) return false;

    ll tc=0;
    for(ll val:cmax) tc+= val;
    if(cfal > tc) return false;
    
    for(ll i=1; i<=y; i++) {
        ll maxtu=x*i;

        ll maxrest=0;
        for(ll c:cmax){
            maxrest+=min(c,y-i);
        }
        if(maxrest + maxtu<cfal){
            return false;
        }
    }
    
    return true;
}
void solve(){
    cin>>n>>x>>y;
    vector<int>v(n);
    int l=n,r=0;
    for(int &x: v){
        cin>>x;
        r+=x;
    }
    if(x==0 || y==0){
        cout<<n;
        return;
    }

    for(int i=0; i<n; i++) {
        if (v[i]>=2) {
            cmax.push_back(min(v[i]-1,y));
        }
    }
    sort(cmax.rbegin(), cmax.rend());
    ll ans=n;
    while(l<=r){
        int m=(l+r)/2;
        if(ver(m)){
            ans=m;
            l=m+1;
        }
        else r=m-1;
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