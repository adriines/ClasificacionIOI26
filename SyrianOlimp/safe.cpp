#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,m,q; cin>>n>>m>>q;
    string s1,s2; cin>>s1>>s2;
    vector<int>costi(n,0);
    for(int i=0;i<(n-m+1);i++){
        costi[i]=0;
        for(int j=i;j<i+m;j++){
            int a=(int)s1[j], b=(int)s2[j-i];
            costi[i]+=min(abs(a-b),26-abs(a-b));
        }
    }
    for(int i=0;i<q;i++){
        int l,r; cin>>l>>r;
        int t=r-l+1;
        int rep=t/m;
        if(t<m){
            cout<<-1<<"\n";
            continue;
        }
        int esp=t%m;
        if(t%m==0){
            int ans=0;
            for(int i=l;i<=r;i+=m){
                ans+=costi[i]; 
            }
            cout<<ans<<"\n";
        }
        else{
            int ans2=INT_MAX;
            for(int j=0;j<=esp;j++){
                int ansp=0;
                for(int i=l+j;i<=r;i+=m){
                    ansp+=costi[i]; 
                }
                ans2=min(ans2,ansp);
                //solo una vez
            }
            cout<<ans2<<"\n";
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