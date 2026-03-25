#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9;
void solve(){
   int n,m; cin>>n>>m;
   vector<vector<int>>p(n+1);
   vector<int>cnt(m);
   for(int i=0;i<m;i++){
        int x; cin>>x;
        cnt[i]=x;
        for(int j=0;j<x;j++){
            int ing; cin>>ing;
            p[ing].push_back(i);
        }
   }

   vector<int>b(n);
   for(int &x : b) cin>>x;
   int anst=0;
   for(int i=0;i<n;i++){
        int ing=b[i];
        int ans=0;
        for(int i=0;i<(int)p[ing].size();i++){
            int pl=p[ing][i];
            cnt[pl]--;
            if(cnt[pl]==0) ans++;
        }
        cout<<ans+anst<<"\n";
        anst+=ans;

   }
}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    solve();
    return 0;
}