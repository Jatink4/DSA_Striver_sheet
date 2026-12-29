#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int num=n;
    int rem=0;
    int ans=0;

    while(abs(num)>0){
        rem=num%10;
        ans=ans*10+rem;
        num/=10;
    }

    if(ans==n){
        cout<<"it is palindrome";
    }else{
        cout<<"not a palindrome";
    }



    return 0;
}
