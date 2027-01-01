#include<bits/stdc++.h>
using namespace std;

int main(){
    string str="(()())(())";
    string ans="";
    int count=0;

    for(int i=0;i<str.size();i++){
        if(str[i]=='('){
            count++;
            if(count>1){
                ans+=str[i];
            }
        }else {
            count--;
            if(count>0){
                ans+=str[i];
            }
        }
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i];
    }


    return 0;
}
