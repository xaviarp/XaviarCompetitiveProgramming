#include <bits/stdc++.h>
using namespace std;

#define endl '\n'

void printMat(vector<vector<int>>& mat){
	int r=mat.size();
	int c=mat[0].size();
	for(int i=0;i<r;i++){
		for(int j=0;j<c;j++){
			cout<<mat[i][j]<<" ";
		}
		cout<<endl;
	}
}

int moves=8;
int mover[]={1,2, 1, 2,  -1,-2, -1,-2};
int movec[]={2,1, -2,-1, 2, 1,  -2,-1};

bool withinMat(int r,int c,int rows,int cols){
	if(r>=rows)
		return false;
	if(c>=cols)
		return false;
	if(r<0)
		return false;
	if(c<0)
		return false;
	return true;
}

void solve(int n){
	vector< vector<int> > mat; 
	for(int i=0;i<n;i++){
		mat.push_back(vector<int>(n,-1));
	}
	int rows=n,cols=n;
	// If we visit every position on the board
	// only once, the runtime will be within the
	// limits
	//
	// BFS
	queue<pair<int,pair<int,int> > > q;
	q.push({0,{0,0}});
	mat[0][0]=0;
	while(!q.empty()){
		pair<int,pair<int,int>> fr = q.front();
		q.pop();
		int step=fr.first;
		int r=fr.second.first;
		int c=fr.second.second;
		for(int i=0;i<moves;i++){
			int nr=r+mover[i];
			int nc=c+movec[i];
			if(withinMat(nr,nc, rows,cols) && mat[nr][nc]==-1){
				// We mark the position as visited to make sure we don't
				// push positions multiple times into the queue
				mat[nr][nc]=step+1;
				q.push({step+1,{nr,nc}});
			}
		}
	}

	printMat(mat);
}

int main(){
	int n;
	cin>>n;
	solve(n);
	return 0;
}
