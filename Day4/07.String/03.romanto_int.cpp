#include<bits/stdc++.h>
using namespace std;

int main(){
    string str="XLII";
     unordered_map<char,int> mp={
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000}
     };
     int result=0;

     for(int i=0;i<str.size();i++){
        int currvalue=mp[str[i]];

        if(i+1<str.size() && mp[str[i]]<mp[str[i+1]]){
            result-=currvalue;
        }else{
            result+=currvalue;
        }
     }

cout<<result;




    return 0;
}
