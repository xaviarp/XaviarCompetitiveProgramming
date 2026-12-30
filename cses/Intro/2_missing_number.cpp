#include "bits/stdc++.h";
using namespace std;

typedef long long ll;

int buckets[1000001];
int main() {

    ll n;
    int a;

    cin>>n;
    for(int i=0;i<n-1;i++){
        cin>>a;
        buckets[a]++;
    }

    for(int i=1;i<=n;i++){
        if(buckets[i] == 0){
            cout<<i;
            break;
        }
    }

    return 0;
}
