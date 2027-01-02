#include<bits/stdc++.h>
using namespace std;

#define endl '\n'

int nextChar(vector<int>& freq, int prev, int remaining){
	// Get the lexicographically smallest character
	// you can insert without colliding without repeating
	// the last character
	int lexiSmallest=-1;
	for(int i=0;i<26;i++){
		if(freq[i]>0 && prev!=i){
			lexiSmallest=i;
			break;
		}
	}
	if(lexiSmallest==-1) return -1;
	
	int highestFreq=lexiSmallest;
	
	for(int i=0;i<26;i++){
		if(freq[i]>freq[highestFreq])
			highestFreq=i;
	}
	
	if(freq[highestFreq]*2 > remaining+1){
		return -1;
	}

	if(freq[highestFreq]*2 == remaining+1){
		return highestFreq;
	}
	return lexiSmallest;
}

int main(){
	// We'll store the frequencies of the characters
	// on the string
	vector<int> freq(26,0);
	string str;
	cin>>str;
	int n=str.size();
	for(int i=0;i<n;i++){
		freq[str[i]-'A']++;
	}
	int remaining=n;

	string result="";
	int next=nextChar(freq,-1,remaining);
	remaining--;
	if(next==-1){
		cout<<-1<<endl;
		return 0;
	}
	freq[next]--;
	result+=(char)(next+'A');
	int prev=next;
	for(int i=0;i<n-1;i++){
		next=nextChar(freq,prev,remaining);
		remaining--;
		if(next==-1){
			cout<<-1<<endl;
			return 0;
		}
		freq[next]--;
		prev=next;
		result+=(char)(next+'A');
	}
	cout<<result<<endl;

	return 0;
}
