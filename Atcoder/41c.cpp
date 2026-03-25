#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
   int q; cin>>q;
   queue<pair<ll,ll>>qu;
   for(int i=0;i<q;i++){
    int x; cin>>x;
    if(x==1){
        int c,k; cin>>c>>k;
        qu.push({c,k});
    }
    else{
        ll k; cin>>k;
        ll sum=0;
        while(k>0){
            auto &p=qu.front();
            ll r=min(p.first,k);
            sum+=r*p.second;
            p.first-=r;
            k-=r;
            if(p.first==0) qu.pop();
        }
        cout<<sum<<"\n";

    }
   }

}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    solve();
    return 0;
}