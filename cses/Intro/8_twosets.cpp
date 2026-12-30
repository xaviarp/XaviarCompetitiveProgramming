#include "bits/stdc++.h"
using namespace std;

typedef long long ll;

int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll n;
    cin>>n;

    /*for(ll i=1;i<=n;i++){
        cout<<i<<"-"<<i*(i+1)/2<<endl;
    }*/

    if(n<=2){
        cout<<"NO"<<'\n';
        return 0;
    }
    ll sum=(n*(n+1)/2);
    if(sum%2==0){
        cout<<"YES"<<'\n';
        ll a, b;
        if(n%2==0) {
            cout << n / 2 << '\n';
            a = 1;
            b = n;
            while (a < b) {
                cout << a << " " << b << " ";
                a += 2;
                b -= 2;
            }
            cout << '\n';
            cout << n / 2 << '\n';
            a = 2;
            b = n - 1;
            while (a < b) {
                cout << a << " " << b << " ";
                a += 2;
                b -= 2;
            }
            cout<<'\n';
        }
        else{
            cout << n / 2 << '\n';
            cout << n << " ";
            a = 2;
            b = n-2;
            while (a < b) {
                cout << a << " " << b << " ";
                a += 2;
                b -= 2;
            }
            cout << '\n';
            cout << n / 2 + 1 << '\n';
            a = 1;
            b = n - 1;
            while (a < b) {
                cout << a << " " << b << " ";
                a += 2;
                b -= 2;
            }
            cout<<'\n';
        }
        return 0;
    }
    else{
        cout<<"NO"<<'\n';
    }
    return 0;
}
