#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9;
void solve(){
   int n,k; cin>>n>>k;
   vector<int>v(n+1);
   if(k>=n){
        if(k>n) cout<<1;
        else cout<<k;
        return;
   }

   for(int i=0;i<k;i++){
    v[i]=1;
   }
   v[k]=k;
   for(int i=k+1;i<=n;i++){
        v[i]=((2*v[i-1])%MOD-v[i-k-1]+MOD)% MOD;
   }
   cout<<v[n];
}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    solve();
    return 0;
}