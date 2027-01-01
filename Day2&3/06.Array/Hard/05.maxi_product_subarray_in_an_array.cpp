#include<bits/stdc++.h>
using namespace std;


//it is not work becuse multiplication of two negative no is positive no so we have to keep track of both max and min product at each index
// int maxProduct(vector<int>& nums){
//     int n=nums.size();
//     int maxproduct=nums[0];
//     int currentproduct=nums[0];
//     for(int i=1;i<n;i++){
//         currentproduct*=nums[i];
//         if(currentproduct<=0){
//             currentproduct=1;
//         }    
//         maxproduct=max(maxproduct,currentproduct);
//     }
//     return maxproduct;
// }

int maxProduct(vector<int>& nums){
    int n=nums.size();
    int maxproduct=nums[0];
    int currmax=nums[0];
    int currmin=nums[0];
    for(int i=1;i<n;i++){
       int currvalue=nums[i];

       currmax=max(currvalue,max(currmax*currvalue,currmin*currvalue));
       currmin=min(currvalue,min(currmax*currvalue,currmin*currvalue));

        maxproduct=max(maxproduct,currmax);
    }
    return maxproduct;
}

int main() {
    vector<int> nums = {2,3,-2,4};
 
    
    cout << maxProduct(nums) << endl;
 
    return 0;
}
