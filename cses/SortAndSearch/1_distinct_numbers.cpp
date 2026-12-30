#include "bits/stdc++.h"
using namespace std;

typedef long long ll;

// final case forces a collision for unordered_maps and sets
// O(nlogn) is acceptable for this problem

vector<ll> nums;
int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll n;
    cin>>n;

    ll a;
    for(int i=0;i<n;i++){
        cin>>a;
        nums.push_back(a);
    }
    sort(nums.begin(),nums.end());

    int diff=1;
    for(int i=1;i<n;i++){
        if(nums[i]!=nums[i-1]){
            diff++;
        }
    }

    cout<<diff<<'\n';
    return 0;
}
