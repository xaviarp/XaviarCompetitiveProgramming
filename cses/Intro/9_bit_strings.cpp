#include "bits/stdc++.h"
using namespace std;

typedef long long ll;

#define MOD 1000000007

ll binexp(ll n,ll pow, ll mod){
    if(pow==0) {
        return 1;
    }
    else if(pow%2==0){
        ll res= binexp(n,pow/2,mod)%mod;
        return (res*res)%mod;
    }
    else{
        ll res= binexp(n,pow/2,mod)%mod;
        return (((res*res)%mod)*n)%mod;
    }
}


int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll n;
    cin>>n;

    cout<<binexp(2,n,MOD);

    return 0;
}
