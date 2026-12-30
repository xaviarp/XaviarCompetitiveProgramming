#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define pb push_back
typedef long long ll;
ll eval(vector<ll>& p, ll target){
	ll result=0;

	for(ll e:p){
		result+=abs(e-target);
	}
	return result;
}

int main(){
	
	int n;
	cin>>n;
	
	vector<ll> p;
	ll pi;
	for(int i=0;i<n;i++){
		cin>>pi;
		p.pb(pi);
	}
	

	/* //Approach 1:
	// We can do a ternary search
	// to find the the global minima
	// of eval
	
	ll b=1;
	ll t=1e9;
	int iters=0;

	while((t-b)>=3 && iters <= 50){
		ll m1= b + (t-b)/3;
		ll m2= t - (t-b)/3;
		
		ll f1=eval(p,m1);
		ll f2=eval(p,m2);

		if(f1<f2){
			t=m2;
		}
		else{
			b=m1;
		}
		iters++;
	}
	ll res=LLONG_MAX;
	// find the best candidate between l and r, once
	// the search is finished
	for(int i=b;i<=t;i++){
		res=min(eval(p,i),res);
	}
	cout<<res<<endl;*/
	// Approach 2 (preferable)
	sort(p.begin(),p.end());
	int median=p[n/2];
	cout<<eval(p,median)<<endl;

	return 0;
}
