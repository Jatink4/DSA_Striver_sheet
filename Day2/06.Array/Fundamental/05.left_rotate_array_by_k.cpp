#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int p;
    cin>>p;
    int k=p%n;
    vector<int> temp;
    for(int i=k;i<n;i++){
        temp.push_back(arr[i]);
    }
    for(int i=0;i<k;i++){
        temp.push_back(arr[i]);
    }
    for(int i=0;i<n;i++){
        cout<<temp[i];
    }


    return 0;
}


//to save space you can use 
//     If the array contains at most one element, return immediately because its arrangement remains unchanged after rotation.

// Normalize k using k % N to remove complete rotation cycles. If the normalized value is 0, the array is already in the required arrangement.

// Reverse the first k elements so that the block that must eventually move to the end is reversed internally.

// Reverse the remaining N - k elements, preparing the second block in the same way before the complete array is reversed.

// Reverse the entire array. This exchanges the positions of the two blocks while restoring the original order within each block, producing the required left rotation.
