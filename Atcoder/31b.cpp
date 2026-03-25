#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,q; cin>>n>>q;
    vector<int>v(q),ub(q);
    for(int &x: v) cin>>x;
    //solo 0 cambia
    map<int,int>mp;
    for(int i=1;i<=n;i++) mp[i]=0;
    for(int i=0;i<q;i++){
        if(v[i]>0){
            ub[i]=v[i];
            mp[v[i]]++;
        }
        else{
            int mini=101;
            vector<int>aux;
            for(auto p: mp){
                if(p.second<=mini){
                    if(p.second<mini){
                        aux.clear();
                        mini=p.second;
                    }
                    aux.push_back(p.first);
                }
            }
            sort(aux.begin(),aux.end());
            ub[i]=aux[0];
            mp[aux[0]]++;
        }
    }
    for(int x: ub) cout<<x<<" ";
}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    solve();
    return 0;
}