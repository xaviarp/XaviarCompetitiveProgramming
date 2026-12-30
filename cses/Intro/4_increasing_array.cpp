#include "bits/stdc++.h";
using namespace std;

typedef long long ll;

int main() {
    int n;
    cin>>n;
    ll a,b;
    cin>>a;

    ll res=0;
    for(int i=1;i<n;i++){
        cin>>b;
        if(b<a){
            res+=a-b;
        }
        else
            a=b;
    }
    cout<<res<<'\n';
    return 0;
}
