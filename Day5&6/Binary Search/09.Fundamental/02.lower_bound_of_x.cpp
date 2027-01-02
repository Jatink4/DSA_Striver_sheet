#include<bits/stdc++.h>
using namespace std;


int lowerBound(vector<int>& arr, int key) {
    int low = 0;
    int high = arr.size() - 1;
    int ans = arr.size();

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] >= key) {
            ans = mid;
            high = mid - 1; 
        } else {
            low = mid + 1;
        }
    }

    return ans;
}

int main() {
    vector<int> arr = {1, 3, 5, 7, 9, 11};
    int key = 6;

    int idx = lowerBound(arr, key);
    cout << "Lower bound of " << key << " is at index " << idx << endl;

    return 0;
}
