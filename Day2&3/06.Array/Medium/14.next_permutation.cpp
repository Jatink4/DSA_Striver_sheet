#include <bits/stdc++.h>
using namespace std;
void nextPermutation(vector<int> &nums)
{
    int n = nums.size();

    // A single value cannot move to a different permutation.
    if (n <= 1)
    {
        return;
    }
    int pivote;
    for (int i = nums.size() - 2; i >= 0; i--)
    {
        if (nums[i] < nums[i + 1])
        {
            pivote = i;
        }
    }
    // A fully non-increasing array has no greater permutation.
    if (pivote < 0)
    {
        sort(nums.begin(), nums.end());
        return;
    }

    int nextindex = pivote + 1;

    for (int pos = pivote + 1; pos < nums.size(); pos++)
    {
        if (nums[pos] > nums[pivote] && nums[pos] <= nums[nextindex])
        {
            nextindex = pos;
        }
    }
    swap(nums[pivote], nums[nextindex]);

    reverse(nums.begin() + pivote + 1, nums.end());
}

int main()
{
    vector<int> nums = {2, 1, 5, 4, 3, 0, 0};
    nextPermutation(nums);

    for (int value : nums)
    {
        cout << value << ' ';
    }
    cout << '\n';
    return 0;
}
