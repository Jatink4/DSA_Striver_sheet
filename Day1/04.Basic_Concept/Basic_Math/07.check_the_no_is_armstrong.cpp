#include<iostream>
using namespace std;
int pow(int rem,int count){
    int ans=1;
    while(count--){
        ans=ans*rem;
    }

    return ans;
}

int main(){
    int num;
    cin>>num;
    int in=num;
    int n=num;
    int count=0;
    while(n>0){
        count++;
        n/=10;
    }
    int rem=0;
    int ans=0;
    while(num>0){
        rem=num%10;
        ans=ans+ pow(rem,count);
        num/=10;
    }

    if(in==ans){
        cout<<"armstrong no";
    }else{
        cout<<"not a armstrong no";
    }

    return 0;
}
