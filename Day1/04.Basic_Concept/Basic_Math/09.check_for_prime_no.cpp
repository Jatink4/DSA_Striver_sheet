#include<iostream>
using namespace std;

int main(){
    int num;
    cin>>num;

    for(int i=2;i*i<=num;i++){
        if(num%i==0){
            cout<<"num is not a prime no";
            return 0;
        }
    }
    cout<<"num is prime no";

    return 0;
}
