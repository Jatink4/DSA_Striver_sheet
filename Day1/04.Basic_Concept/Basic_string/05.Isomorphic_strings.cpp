# include<iostream>
#include<string>
#include<unordered_map>
using namespace std;

int main(){

    string s;
    cin>>s;
    string t;
    cin>>t;

    if(s.size()!=t.size()){
        cout<<"not isometric";
        return 0;
    }

    unordered_map<char,char> forward;
    unordered_map<char,char> backward;

    for(int i=0;i<s.size();i++){
        if((forward.count(s[i]) && forward[s[i]]!=t[i]) || (backward.count(t[i]) && backward[t[i]]!=s[i])){
            cout<<"not isometric";
            return 0;
        }

    forward[s[i]]=t[i];
    backward[t[i]]=s[i];
    }

    cout<<"isometric";


    return 0;
}
