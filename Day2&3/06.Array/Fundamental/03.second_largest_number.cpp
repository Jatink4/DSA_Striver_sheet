#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int largest=arr[0];
    int secondlargest=0;
    bool hassecond=false;

    if(n<2) return 0;
     for(int i=0;i<n;i++){
        if(arr[i]>=largest){
            secondlargest=largest;
            largest=arr[i];
            hassecond=true;
        }else {
                if(!hassecond || arr[i]>=secondlargest){
secondlargest=arr[i];
hassecond=true;
                }
        }
     }
     if(hassecond){
     cout<<secondlargest;}else{
        cout<<"secondlargest not exist";
     }
    


    return 0;
}
