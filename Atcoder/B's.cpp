#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n; cin>>n;
    ll sum=0;
    string s="";
    for(int i=0;i<n;i++){
        char c; cin>>c;
        ll x; cin>>x;
        if(x>100){
            cout<<"Too Long";
            return;
        }
        else if(sum+x>100){
            cout<<"Too Long";
            return;
        }
        s.append(x,c);
        sum+=x;
    }
    cout<<s;

}
int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    solve();
    return 0;
}