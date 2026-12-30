#include "bits/stdc++.h"
using namespace std;

typedef long long ll;

int visited[7][7];
string step;
// note to self:
// never send a string or int array
// on the function arguments. Duplicating
// arrays takes O(n)
// suggestion: pass &array | &string_name
int dfs(int len,int y,int x){
    if(len==48){
        if(y==6 && x==0){
            return 1;
        }
        return 0;
    }

    if(y==6 && x==0){
        return 0;
    }

    if(y<0 || y>=7 || x<0 || x>=7){
        return 0;
    }
    if(visited[y][x]==1){
        return 0;
    }

    // cses handbook
    // optimization 3: if you hit a wall and you haven't
    // visited either the left or right, you will not be
    // able to visit all squares
    if( // vertical collision
        ((x>0 && x<6 && visited[y][x-1]==0 && visited[y][x+1]==0)&&
        ((y==0 && visited[y+1][x]==1)||(y==6 && visited[y-1][x]==1))) ||
        // horizontal collision
        ((y>0 && y<6 && visited[y-1][x]==0 && visited[y+1][x]==0)&&
        ((x==0 && visited[y][x+1]==1)||(x==6 && visited[y][x-1]==1)))
        ){
        return 0;
    }
    // cses handbook
    // optimization 4: if you hit a wall of visited nodes and you haven't
    // visited either the left or right, you will not be
    // able to visit all squares
    if( // vertical collision
            ((x>0 && x<6 && visited[y][x-1]==0 && visited[y][x+1]==0)&&
             ((y>0 && y<6 && visited[y+1][x]==1 && visited[y-1][x]==1)))||
            // horizontal collision
            ((y>0 && y<6 && visited[y-1][x]==0 && visited[y+1][x]==0)&&
             ((x>0 && x<6 && visited[y][x+1]==1 &&visited[y][x-1]==1)))
            ){
        return 0;
    }


    if(step[len]=='?'){
        int sum=0;
        visited[y][x]=1;
        sum+=dfs(len + 1, y,x+1);
        sum+=dfs(len + 1, y,x-1);
        sum+=dfs(len + 1, y+1,x);
        sum+=dfs(len + 1, y-1,x);
        visited[y][x]=0;
        return sum;
    }
    int res;
    visited[y][x]=1;
    switch(step[len]) {
        case 'R':
            res = dfs(len + 1, y,x+1);
            break;
        case 'L':
            res = dfs(len + 1, y,x-1);
            break;
        case 'U':
            res = dfs(len + 1, y-1, x);
            break;
        default:
            res = dfs(len + 1, y+1, x);
            break;
    }
    visited[y][x]=0;
    return res;

}

int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    cin>>step;
    if(step[0]=='U') {
        cout << 0 << '\n';
        return 0;
    }
    cout<<dfs(0,0,0)<<'\n';

    return 0;
}
