#include "bits/stdc++.h"
using namespace std;

typedef long long ll;

ll sum;
vector<ll> p;

void solve(int index, ll g1, ll &res){
    if(index<p.size()){
        solve(index+1,g1,res);
        solve(index+1,g1+p[index],res);
    }
    else{
        res=min(res,abs(g1-(sum-g1)));
    }
}

int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;

    ll a;
    ll minDiff=1;
    minDiff<<=62;
    for(int i=0;i<n;i++){
        cin>>a;
        p.push_back(a);
        sum+=a;
    }
    solve(0,0,minDiff);
    cout<<minDiff<<'\n';
    return 0;
}
