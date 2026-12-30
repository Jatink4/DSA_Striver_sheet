#include<iostream>
using namespace std;
int factorial_n(int n){
    if(n<=0){
        return 1;
    }
    return n* factorial_n(n-1);
}

int main(){

int n=4;
cout<<factorial_n(n);


    return 0;
}
