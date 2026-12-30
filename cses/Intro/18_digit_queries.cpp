#include "bits/stdc++.h"
using namespace std;

typedef long long ll;

char getDigitNum(ll num, int dig){
    vector<char> res;
    while(num>0){
        res.push_back((char)('0'+num%10));
        num/=10;
    }
    return res[(res.size()-1-dig)];
}

char getDigit(ll num){
    ll start=1;
    ll end=9;
    ll temp;
    ll dig=1;
    ll m=1;
    while(end<num){
        temp=end;
        dig++;
        m*=10;

        end=end+9*dig*m;
        start=temp+1;
    }
    ll index=num-start;

    ll k=index/dig;

    return getDigitNum(m+k, index%dig);

}

int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int q;
    cin>>q;
    ll k;

    for(int i=0;i<q;i++){
        cin>>k;
        cout<<getDigit(k)<<'\n';
    }

    return 0;
}
