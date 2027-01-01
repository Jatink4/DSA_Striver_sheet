#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    long long ans=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]>arr[j]){
                ans++;
            }
        }
    }
    cout<<ans<<endl;
}

/*
class Solution {
private:
    // Merges two sorted ranges and returns their cross inversions.
    long long mergeAndCount(vector<int>& nums, int left, int mid, int right) {
        vector<int> merged;
        int first = left;
        int second = mid + 1;
        long long inversions = 0;
 
        // Combine both sorted halves and count cross inversions.
        while (first <= mid && second <= right) {
            // Choose the left value when it is not greater; otherwise the right value creates cross inversions.
            if (nums[first] <= nums[second]) {
                merged.push_back(nums[first]);
                first++;
            } else {
                inversions += mid - first + 1;
                merged.push_back(nums[second]);
                second++;
            }
        }
 
        // Copy any values still remaining in the left half.
        while (first <= mid) {
            merged.push_back(nums[first]);
            first++;
        }
 
        // Copy any values still remaining in the right half.
        while (second <= right) {
            merged.push_back(nums[second]);
            second++;
        }
 
        int mergedSize = merged.size();
 
        // Move the sorted values back into the active range.
        for (int index = 0; index < mergedSize; index++) {
            nums[left + index] = merged[index];
        }
 
        return inversions;
    }
 
    // Counts inversions while sorting the current range.
    long long mergeSort(vector<int>& nums, int left, int right) {
        // A range with zero or one value has no inversion.
        if (left >= right) {
            return 0;
        }
 
        int mid = left + (right - left) / 2;
        long long inversions = 0;
 
        // Count inversions inside the left half.
        inversions += mergeSort(nums, left, mid);
 
        // Count inversions inside the right half.
        inversions += mergeSort(nums, mid + 1, right);
 
        // Count inversions formed across the two sorted halves.
        inversions += mergeAndCount(nums, left, mid, right);
 
        return inversions;
    }
 
public:
    // Returns the total number of inversions.
    long long countInversions(vector<int>& arr) {
        vector<int> nums = arr;
 
        // An empty or single-element array has no inversion.
        if (nums.size() <= 1) {
            return 0;
        }
 
        int n = nums.size();
        return mergeSort(nums, 0, n - 1);
    }
};*/
