#include <bits/stdc++.h>
using namespace std;

#define endl '\n'

// Time complexity is linear and should be able to clear the constraints
void solve(int n,int a,int b){
	// And the amount of points can only sum up
	// to n
	if((a+b)>n){
		cout<<"NO"<<endl;
		return;
	}
	// 0 x where x>0 is impossible
	if(a!=b && ((a==0) || (b==0))){
		cout<<"NO"<<endl;
		return;
	}

	int ties=n-(a+b);

	int remainingCards=n-ties;
	int k=remainingCards%2;
	int cardHalf=remainingCards/2;
	
	// If only one card remains, there can only
	// be a tie (any other outcome is impossible)
	if(remainingCards==1 && a!=b){
		cout<<"NO"<<endl;
		return;
	}
	
	// Once you have the remaining cards after the ties,
	// you have a sub-game with the remaining cards
	// In this sub-game, you can have multiple outcomes which
	// can be forced by keeping the values of the first player
	// incremental (1 through count(remainingCards)) and rotating
	// the other sequence circularly (it has to rotate at least
	// one space to not produce ties on every turn.
	//
	// The possible outcomes are the following:
	// If you rotate the array to half of the amount of cards,
	// you will have an equal score for both players as long
	// the amount of remaining cards is even. If it is not even
	// the first player will have 1 win of advantage.
	// If you rotate one space less, the first player will have
	// one less win and the second player will have one more
	// win
	//
	// This can be modeled as a linear system of equations
	// a = round(count(remainingCards)/2) + x
	// b = floor(count(remainingCards)/2) + x
	// where x is another integer and a and b are the scores
	// for each player
	//
	// If this linear system of equations is not satisfied,
	// the outcome will not be possible
	int x1=max(a,b)-(cardHalf+k);
	int x2=cardHalf-min(a,b);
	if(x1!=x2){
		cout<<"NO"<<endl;
		return;
	}
	
	cout<<"YES"<<endl;
	vector<int> resA;
	vector<int> resB;
	// Add the ties to the result
	for(int i=0;i<ties;i++){
		resA.push_back(n-i);
		resB.push_back(n-i);
	}
	if(remainingCards>0){
		int rotation=cardHalf+k;
		int deltaA=a-rotation;
		rotation+=deltaA;
		for(int i=0;i<remainingCards;i++){
			resA.push_back(1+i);
		}
		for(int i=0;i<remainingCards;i++){
			resB.push_back(1+((i+rotation)%remainingCards));
		}
	}
	for(int i=0;i<n;i++){
		cout<<resA[i]<<" ";
	}
	cout<<endl;
	for(int i=0;i<n;i++){
		cout<<resB[i]<<" ";
	}
	cout<<endl;
}

int main(){
	int t,n,a,b;
	cin>>t;
	for(int i=0;i<t;i++){
		cin>>n>>a>>b;
		solve(n,a,b);
	}
	return 0;
}
