#include "bits/stdc++.h";
using namespace std;

typedef long long ll;


int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin>>t;

    ll x,y;

    for(int i=0;i<t;i++){
        cin>>y>>x;
        ll ring=max(x,y);
        ll start=1+(ring-1)*(ring-1);

        if(ring%2==0){
            cout<< (start+(y-1)+(ring-x)) <<'\n';
        }
        else{
            cout<< (start+(x-1)+(ring-y)) <<'\n';
        }
    }
    return 0;
}
