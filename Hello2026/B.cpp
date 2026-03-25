#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,k; cin>>n>>k;
    vector<int>v(n);
    for(int &x: v) cin>>x;
    sort(v.begin(),v.end());
    vector<int>aux;
    for(int i=0;i<(k-1);i++){
        aux.push_back(v[i]);
    }
    for(int i=1;i<(k-1);i++){
        if(aux[i]==aux[i-1]) aux[i];
    }
    // :(())

    int ans=0;
    for(int i=0;i< min(k-1,(int)aux.size());i++){
        if(aux[i]!=ans){
            cout<<ans<<"\n";
            break;
        }
        else ans++;
    }
    cout<<ans<<"\n";
    

}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    int t; cin>>t;
    while(t--){
        solve();
    }
    return 0;
}