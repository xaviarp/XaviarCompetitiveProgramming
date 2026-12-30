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
	int unique=1;
	set<int> st;
	
	int l,r;
	l=0;
	st.insert(x[l]);
	r=1;
	int maxSize=1;
	while(r!=n){
		if(st.count(x[r])==1){
			while(x[l]!=x[r]){
				st.erase(x[l]);
				l++;
			}
			l++;
		}
		else{
			st.insert(x[r]);
		}
		maxSize=max(maxSize,(r-l)+1);
		r++;
	}
	cout<<maxSize<<endl;

	return 0;
}
