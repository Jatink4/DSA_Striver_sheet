#include<iostream>
using namespace std;

int sumtilln(int n){
if(n<=0) return 0;

    return n+sumtilln(n-1);
}

int main(){
    int n=4;

    cout<<sumtilln(n);



    return 0;
}
