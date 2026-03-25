#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define fori(i,a,n) for(int i = (a); i < (n); i++)
void solve(){
    double t; cin>>t;
    if(t>=38.0) cout<<1;
    else if(t<37.5) cout<<3;
    else cout<<2;

}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    int t;
    solve();
    return 0;

}