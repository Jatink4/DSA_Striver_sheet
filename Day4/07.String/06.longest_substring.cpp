#include<bits/stdc++.h>
using namespace std;

int main(){

string str="cacaddabad";
string ans="";

for(int i=0;i<str.size();i++){
    for(int j=i;j<str.size();j++){
        string temp = str.substr(i, j - i + 1);
        string revtemp=temp;
        reverse(revtemp.begin(),revtemp.end());
        if(temp==revtemp){
            if(temp.size()>ans.size()){
                ans=temp;
            }
        }
    }
}

cout<<ans;



    return 0;
}
