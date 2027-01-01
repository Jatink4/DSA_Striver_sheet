#include<bits/stdc++.h>
using namespace std;

int main(){
    string str="(1)+((2))+(((3)))";
    int count=0;
    int maxcount=0;
    for(int i=0;i<str.size();i++){
        if(str[i]=='('){
            count++;
            maxcount=max(maxcount,count);}
            else if(str[i]==')'){
                count--;
            }
    }
    cout<<maxcount;



    return 0;
}
