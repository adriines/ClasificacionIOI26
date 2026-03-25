#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n; cin>>n;
    vector<int>v(n);
    for(int &x: v) cin>>x;
    int act=v[0],f=v[n-1];
    multiset<int>ms;
    for(int i=1;i<(n-1);i++) ms.insert(v[i]);
    bool b=1;
    int cont=0;
    while(act*2<f && ms.size()>0){
        auto it=ms.upper_bound(act*2);
        if(it==ms.begin()){
            cout<<-1<<"\n";
            return;
        }
        it--;
        act=*it;
        ms.erase(it);
        cont++;
    }
    if(act*2>=f) cout<<cont+2<<"\n";
    else cout<<-1<<"\n";
   
    

}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    int t; cin>>t;
    while(t--) solve();
    return 0;
}