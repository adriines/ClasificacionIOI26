#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,q; cin>>n>>q;
    vector<int>v(n+1);
    for(int i=1;i<=n;i++){
        v[i]=i;
    }
    int add=0;
    for(int i=0;i<q;i++){
        int a; cin>>a;
        if(a==1){
            int b,c; cin>>b>>c;
            int r=(b-1+add)%n+1;
            v[r]=c;
        }
        else if(a==3){
            int b; cin>>b;
            add+=b;
            add=add%n;
        }
        else{
            //2 output
            int b; cin>>b;
            int r=(b-1+add)%n+1;
            cout<<v[r]<<"\n";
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