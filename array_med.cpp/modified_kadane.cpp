#include<bits/stdc++.h>
using namespace std;

//arr is circular

int maxSubarraySum(vector<int> &arr, int n) {
	int total=accumulate(arr.begin(),arr.end(),0);
	int currMax=0,maxSum=INT_MIN;
	int currMin=0,minSum=INT_MAX;
	for(auto it:arr){
		currMax=max(it,currMax+it);
		maxSum=max(maxSum,currMax);

		currMin=min(it,currMin+it);
		minSum=min(minSum,currMin);
	}
	if(maxSum<0) return maxSum;
	return max(maxSum,total-minSum);
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    vector<int>arr;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        arr.push_back(x);
    }
    int ans=maxSubarraySum(arr,n);
    cout<<ans;
}
