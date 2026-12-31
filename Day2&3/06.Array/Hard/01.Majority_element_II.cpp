#include<bits/stdc++.h>
using namespace std;

void genrate(vector<int>& nums){
    int n=nums.size();
    unordered_map<int,int> freq;
    vector<int> answer;

    for(int i=0;i<n;i++){
        freq[nums[i]]++;
    }
    auto it=freq.begin();
    for(int i=0;i<freq.size();i++,it++){
        if(it->second>=n/3){
            answer.push_back(it->first);
            
        }
        if(answer.size()==2){
                break;
            }
    }
    cout<<answer[0]<<" "<<answer[1];



}


int main(){
    vector<int> nums={1, 2, 3, 1, 2, 1, 2, 4, 2, 1};
    genrate(nums);


    return 0;
}
