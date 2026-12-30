#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
#define pb push_back

int main(){
	int n;
	cin>>n;
	vector<ll> x(n,0);
	for(int i=0;i<n;i++){
		cin>>x[i];
	}
	sort(x.begin(),x.end());
	
	ll sum=0;
	int i=0;
	for(int i=0;i<n;i++){
		if(x[i]>(sum+1)) break;
		sum+=x[i];
	}
	cout<<(sum+1)<<endl;
	return 0;
}
