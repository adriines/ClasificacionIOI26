#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,m; cin>>n>>m;
    vector<int>cov(n+1,0);
    for(int i=0;i<m;i++){
        int l,r; cin>>l>>r;
        cov[l]+=1; 
        if(r+1<=n) cov[r+1]+=-1;
    }
    for(int i=1;i<=n;i++){
        cov[i]+=cov[i-1];
    }
    int ans=2e5+1;
    for(int i=1;i<=n;i++){
        ans=min(ans,cov[i]);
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