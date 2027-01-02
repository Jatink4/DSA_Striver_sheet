#include <bits/stdc++.h>
using namespace std;

int beautySum(const string& s) {
        int n = s.size();
        int totalBeauty = 0;
 
        for (int i = 0; i < n; i++) {
            // Keep these counts for this starting position.
            vector<int> freq(26, 0);
 
            for (int j = i; j < n; j++) {
                freq[s[j] - 'a']++;
 
                int maxFreq = 0;
                int minFreq = j - i + 1;
                for (int f : freq) {
                    if (f > 0) {
                        maxFreq = max(maxFreq, f);
                        minFreq = min(minFreq, f);
                    }
                }
 
                totalBeauty += maxFreq - minFreq;
            }
        }
 
        return totalBeauty;
    }

int main()
{

    cout << beautySum("aabcbaa") << '\n';
    return 0;
}
