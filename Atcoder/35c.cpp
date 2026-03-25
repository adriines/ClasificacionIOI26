#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,q; cin>>n>>q;
    vector<int>ch(q);
    vector<int>v(n+2,0);
    for(int &x: ch) cin>>x;
    int cont=0;
    for(int i=0;i<q;i++){
        if(v[ch[i]]==0){
            //era blanco
            int x=ch[i];
            if(v[x-1]==1 && v[x+1]==1) cont--;
            else if(v[x-1]==0 && v[x+1]==0) cont++;
            v[x]=1;
        }
        else{
            //era negro
            int x=ch[i];
            if(v[x-1]==1 && v[x+1]==1) cont++;
            else if(v[x-1]==0 && v[x+1]==0) cont--;
            v[x]=0;
        }
        cout<<cont<<"\n";
    }
    

}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    solve();
    return 0;
}