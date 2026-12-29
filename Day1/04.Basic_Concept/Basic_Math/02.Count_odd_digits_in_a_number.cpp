#include<iostream>
using namespace std;

int main(){
    int num;
    cin>>num;
    int count=0;

    while(abs(num)>0){
        if(abs(num)%2!=0){
            count++;
        }
        num/=10;
    }


    cout<<count;
    
    return 0;
}
