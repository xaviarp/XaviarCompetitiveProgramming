#include "bits/stdc++.h";
using namespace std;

typedef long long ll;


int main() {
    int n;
    cin>>n;


    // if 2 or 3: no solution

    // pairnumbers + impairnumbers
    
    // impairnumbers + pairnumbers also works, but has edge case 4:
    // 2 4 1 3 vs 1 3 2 4: with 3-2=1
    if(n==3 || n==2){
        cout<<"NO SOLUTION\n";
    }
    else{
        int k=2;
        while(k<=n){
            cout<<k<<" ";
            k+=2;
        }
        k=1;
        while(k<=n){
            cout<<k<<" ";
            k+=2;
        }
        cout<<'\n';
    }
    return 0;
}
