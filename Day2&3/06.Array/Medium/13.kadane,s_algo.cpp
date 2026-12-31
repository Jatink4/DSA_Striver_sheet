#include<bits/stdc++.h>
using namespace std;

void maxSubarraySum(vector <int>& nums){
    
    int maxsum=0;
    int currsum=0;
    for(int i=0;i<nums.size();i++){
        currsum=max(nums[i],currsum+nums[i]);
        if(currsum>maxsum){
            maxsum=currsum;
        }
    }

    cout<<maxsum;
}

int main(){
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
 
    maxSubarraySum(nums);



    return 0;
}
