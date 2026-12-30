#include "bits/stdc++.h";
using namespace std;

typedef long long ll;

int main() {
    string sequence;
    ll res=0;
    cin>> sequence;

    char c=sequence[0];
    ll length=1;
    for(int i=1;i<sequence.length();i++){
        if(sequence[i]==c){
           length++;
        }
        else{
           res=max(res,length);
           length=1;
           c=sequence[i];
        }
    }
    res=max(res,length);
    cout<<res<<'\n';
    return 0;
}
