#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> nums = {2, 0, 2, 1, 1, 0};
    //method 1:sort(nums.begin(),nums.end());

    //method 2:counting
     int zeroCount = 0;
        int oneCount = 0;
        int twoCount = 0;

    
    for (int value : nums) {
            if (value == 0) {
                zeroCount++;
            } else if (value == 1) {
                oneCount++;
            } else {
                twoCount++;
            }
        }
    int index = 0;

        
        for (int count = 0; count < zeroCount; count++) {
            nums[index] = 0;
            index++;
        }

        
        for (int count = 0; count < oneCount; count++) {
            nums[index] = 1;
            index++;
        }

        
        for (int count = 0; count < twoCount; count++) {
            nums[index] = 2;
            index++;
        }
    for (int value : nums) {
        cout << value << ' ';
    }
    cout << '\n';
    return 0;
}
/* //Dutch National Flag Algorithm
    void sortColors(vector<int>& nums) {
        int left = 0;
        int current = 0;
        int right = nums.size() - 1;
 

        while (current <= right) {
            
            if (nums[current] == 0) {
                swap(nums[left], nums[current]);
                left++;
                current++;
            } else if (nums[current] == 1) {
                current++;
            } else {
                swap(nums[current], nums[right]);
                right--;
            }
        }
    }
        */
