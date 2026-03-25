#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,m; 
vector<vector<int>>g;
vector<int>v;
void dfs(int x){
    v[x]=1;
    for(int u: g[x]){
        if(v[u]!=1) dfs(u);
    }

}
void solve(){
    cin>>n>>m;
    g.resize(n+1);
    v.assign(n+1,0);
    for(int i=0;i<m;i++){
        int u,v; cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    if(n!=m){
        cout<<"No\n";
        return;
    }
    int cont=0;
    for(int i=1;i<=n;i++){
        if(g[i].size() !=2){
            cout<<"No\n";
            return;
        }
        if(v[i]!=1){
            dfs(i);
            cont++;
        }
    }
    if(cont==1) cout<<"Yes\n";
    else cout<<"No";
}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    solve();
    return 0;
}