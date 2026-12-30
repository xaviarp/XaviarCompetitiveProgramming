#include "bits/stdc++.h"
using namespace std;

typedef long long ll;

vector< pair<int, int> > step;

void hanoi(int k, int a,int b,int c){
    if(k==1){
        step.push_back(make_pair(a,b));
    }else{
        hanoi(k-1,a,c,b);
        hanoi(1,a,b,c);
        hanoi(k-1,c,b,a);
    }
}

int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n;
    cin>>n;
    hanoi(n,1,3,2);
    cout<<step.size()<<'\n';
    for(int i=0;i<step.size();i++){
        cout<<step[i].first<<" "<<step[i].second<<'\n';
    }

    return 0;
}
