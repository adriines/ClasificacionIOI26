#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const long long INF=1e15+5;
void solve(){
    ll n,k; cin>>n>>k;
    vector<ll>v(n+1);
    ll cont=0,s=0,idx;
    for(ll i=1;i<=n;i++){
        cin>>v[i];
        if(v[i]>=0){
            cont++;
            s+=v[i];
        }
        else idx=i;
    }
    if(cont==n){
        cout<<s;
        return;
    }
    else if(cont==(n-1)){
        if(k>1) cout<<s;
        else{
            ll a=0,b=0;
            for(ll i=1;i<idx;i++) a+=v[i];
            for(ll i=idx+1;i<=n;i++) b+=v[i];
            ll temp=max(a,b);
            cout<<max(temp,s+v[idx]);

        }
        return;
    }


    vector<vector<ll>>dp(n+1,vector<ll>(k+1,-INF));
    for(ll i=0;i<=n;i++) {
        dp[i][0]=0;
    }
    vector<ll>pr(n+1,0);
    for (ll i=1;i<=n;i++) {
        pr[i]=pr[i-1]+v[i];
    }
    for(ll j=1;j<=k;j++) {
        ll maxi=-INF;
        for(ll i=1;i<=n;i++) {
            dp[i][j]=dp[i-1][j];
            
            maxi=max(maxi, dp[i-1][j-1]-pr[i-1]); 
            dp[i][j]=max(dp[i][j], pr[i]+maxi);   
        }
    }
    
    ll ans=0;
    for(ll i=0;i<=k;i++) {
        ans=max(ans,dp[n][i]);
    }
    cout<<ans<<"\n";

}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    solve();
}