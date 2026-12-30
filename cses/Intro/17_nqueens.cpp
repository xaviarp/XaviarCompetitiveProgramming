#include "bits/stdc++.h"
using namespace std;

typedef long long ll;

vector<vector<int>> occupied;

int column[8];
//  x
// /
int diag1[16];
// x
//  \,
int diag2[16];

ll backtracking(int row){
    if(row==8){
        return 1;
    }
    int sum=0;
    for(int col=0;col<8;col++){
        if(!occupied[row][col] && !column[col] && !diag1[col+row] && !diag2[col-row+7]) {
            // mark occupied
            column[col]=diag1[col+row]=diag2[col-row+7]=1;
            sum+=backtracking(row + 1);
            // unmark
            column[col]=diag1[col+row]=diag2[col-row+7]=0;
        }
    }
    return sum;
}

int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    occupied.assign(8,vector<int>());

    string row;
    for(int i=0;i<8;i++){
        cin>>row;
        for(int j=0;j<8;j++){
            occupied[i].push_back((row[j]=='*'?1:0));
        }
    }
    cout<<backtracking(0)<<'\n';

    return 0;
}
