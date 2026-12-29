#include<bits/stdc++.h>
using namespace std;

int main(){
    int num;
    cin>>num;
    int rem=0;

    int largest=INT_MIN;

    while(num>0){
        rem=num%10;
        if(largest<rem){
            largest=rem;
        }
        num/=10;
    }
    cout<<largest;

    return 0;
}
