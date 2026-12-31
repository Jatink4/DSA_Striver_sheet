#include <bits/stdc++.h>
using namespace std;


    vector<int> findNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> frequency(n + 1, 0);
        
       for(int i=1;i<=n;i++){
        frequency[nums[i]]++;
       }

        int repeating = -1;
        int missing = -1;

        for (int value = 1; value <= n; value++) {
            if (frequency[value] == 2) {
                repeating = value;
            }
            
            else if (frequency[value] == 0) {
                missing = value;
            }

            
            if (repeating != -1 && missing != -1) {
                break;
            }
        }
        return {repeating, missing};
    }



int main() {
    vector<int> nums = {3, 1, 2, 5, 3};
    
    vector<int> answer = findNumbers(nums);
    cout << answer[0] << " " << answer[1] << '\n';
    return 0;
}

/*
 vector<int> findNumbers(vector<int>& nums) {
        long long n = nums.size();
        long long actualSum = 0;
        long long actualSquareSum = 0;
 
        
        for (long long value : nums) {
            actualSum += value;
            actualSquareSum += value * value;
        }
 
        long long expectedSum = n * (n + 1) / 2;
        long long expectedSquareSum = n * (n + 1) * (2 * n + 1) / 6;
        long long difference = actualSum - expectedSum;
        long long sumOfAnswers = (actualSquareSum - expectedSquareSum) / difference;
 
        
        long long repeating = (difference + sumOfAnswers) / 2;
        long long missing = repeating - difference;
        return {(int)repeating, (int)missing};
    }*/
