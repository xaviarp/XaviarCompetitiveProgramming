#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
#define pb push_back

int main(){
	int n;
	cin>>n;
	vector<pair<int,int>> x;
	int xi;
	for(int i=0;i<n;i++){
		cin>>xi;
		x.pb({xi,i});
	}
	sort(x.begin(),x.end());
	
	int cycles=1;
	for(int i=1;i<n;i++){
		if(x[i].second<x[i-1].second){
			cycles++;	
		}
	}
	cout<<cycles<<endl;

	
	return 0;
}
