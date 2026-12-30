#include<bits/stdc++.h>
using namespace std;

int removeDuplicates(vector<int>& arr){
   set<int> temp;
   for(int i=0;i<arr.size();i++){
    temp.insert(arr[i]);
   }
   arr.assign(temp.begin(),temp.end());

   return temp.size();

}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
   int k= removeDuplicates(arr);
    for(int i=0;i<k;i++){
        cout<<arr[i];
    }

    return 0;
}

//     int removeDuplicates(vector<int>& nums) {
//         int n = nums.size();
 
//         // An empty array has no unique values.
//         if (n == 0) {
//             return 0;
//         }
 
//         int uniquePosition = 1;
 
//         for (int current = 1; current < n; current++) {
//             /*
//              * A different value means a new
//              * unique element has been found.
//              */
//             if (nums[current] != nums[uniquePosition - 1]) {
//                 nums[uniquePosition] = nums[current];
//                 uniquePosition++;
//             }
//         }
 
//         return uniquePosition;
//     }
// };
