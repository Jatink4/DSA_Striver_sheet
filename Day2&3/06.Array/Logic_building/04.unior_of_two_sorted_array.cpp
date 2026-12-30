#include<bits/stdc++.h>
using namespace std;
int union_of_sorted_array(vector<int>& num1,vector<int>& num2){
    int n=num1.size();
    int m=num2.size();

    vector<int> unionarr;

    int i=0;
    int j=0;

    while (i < n && j < m) {
        if (num1[i] <= num2[j]) {
            if (unionarr.empty() || unionarr.back() != num1[i]){unionarr.push_back(num1[i]);}
            i++;
        } else {
            if (unionarr.empty() || unionarr.back() != num2[j]){unionarr.push_back(num2[j]);}
            j++;
        }
    }

    while (i < n) {
        if (unionarr.empty() || unionarr.back() != num1[i]){unionarr.push_back(num1[i]);}
        i++;
    }

    while (j < m) {
        if (unionarr.empty() || unionarr.back() != num2[j]){unionarr.push_back(num2[j]);}
        j++;
    }

    num1=unionarr;

    return num1.size();
}

int main(){
    vector<int> num1={1,2,2,3,4};
    vector<int> num2={2,4,6};

    int k=union_of_sorted_array(num1,num2);

    for(int i=0;i<k;i++){
        cout<<num1[i]<<" ";
    }

    return 0;
}

// we can use set also here think
//  vector<int> findUnion(vector<int>& nums1, vector<int>& nums2) {
//         set<int> unionSet;
 
//         // A set keeps only one copy of each value.
//         for (int value : nums1) {
//             unionSet.insert(value);
//         }
 
//         for (int value : nums2) {
//             unionSet.insert(value);
//         }
 
//         /*
//          * Ordered-set traversal already gives
//          * the values in sorted order.
//          */
//         vector<int> unionResult(
//             unionSet.begin(),
//             unionSet.end()
//         );
 
//         return unionResult;
//     }
