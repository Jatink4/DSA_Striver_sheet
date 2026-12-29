#include<iostream>
using namespace std;

int main(){
    int num;
    cin>>num;
    int ans=0;
    int rem=0;

    while(num>0){
        rem=num%10;
        ans=ans*10+rem;
        num/=10;
    }
    cout<<ans;

    return 0;
}
