#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,m,k; cin>>n>>m>>k;
    vector<int>v(n+1,0);
    for(int i=1;i<=n;i++){
        int idx=abs(k-1);
        v[i]=idx*2-1;
        if(i==k) v[i]=0;
    }
    int i=k-1,j=k+1,d=0,pos;
    while(true){
        if(i<=0) pos=j;
        if(j>n) pos=i;
        if(d+2*v[pos]>m){
            if(d+v[pos]>m){
                break;
            }
            d+=v[i];
            break;
        }
        else d+=2*v[i];
        i--;
        j++;
    }

    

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