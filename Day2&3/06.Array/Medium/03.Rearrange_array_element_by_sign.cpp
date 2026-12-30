#include<bits/stdc++.h>
using namespace std;

vector<int> rearrange(vector<int>& arr){
    int n=arr.size();
    int pospos=0;
    int negpos=1;
    vector<int> ans(n);
    for(int i=0;i<n;i++){
        if(arr[i]>0){
            ans[pospos]=arr[i];
            pospos+=2;
        }else if(arr[i]<0){
            ans[negpos]=arr[i];
            negpos+=2;
        }
    }

    return ans;
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int> ans=rearrange(arr);

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }


    return 0;
}
