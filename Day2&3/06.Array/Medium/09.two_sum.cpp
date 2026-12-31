#include<bits/stdc++.h>
using namespace std;

vector<int> genrate(vector<int> arr,int target){
    int n=arr.size();
    vector<pair<int,int>> ans;
    for (int i= 0; i< n; i++) {
            ans.push_back({arr[i], i});
        }
    sort(ans.begin(),ans.end());
    
    int start=0;
    int end=n-1;
    while(start<end){
        if(ans[start].first+ans[end].first==target){
            
            return {ans[start].second,ans[end].second};
        }else if(ans[start].first+ans[end].first<target){
            start++;
        }else if(ans[start].first+ans[end].first>target){
            end--;
        }
    }
    
    return {-1,-1};
}



int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int target;
    cin>>target;
    vector<int> ans=genrate(arr,target);
    cout<<ans[0]<<" "<<ans[1];


    return 0;
}

/*
vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
 
        // A pair requires two different indices.
        if (n < 2) {
            return {};
        }
 
        unordered_map<long long, int> valueToIndex;
 
        for (int current = 0; current < n; current++) {
            long long complement =
                (long long) target - nums[current];
 
            
            if (valueToIndex.find(complement) !=
                valueToIndex.end()) {
                return {
                    valueToIndex[complement],
                    current
                };
            }
 
            
            valueToIndex[nums[current]] = current;
        }
 
        
        return {};
    }
    */
