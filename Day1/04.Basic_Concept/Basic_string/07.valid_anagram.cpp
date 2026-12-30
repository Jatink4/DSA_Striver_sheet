#include<iostream>
#include<string>
#include<vector>
using namespace std;

int main(){
    string name1;
    string name2;
    cin>>name1;
    cin>>name2;

    vector<int> freq(26,0);

    for(int i=0;i<name1.size();i++){
        freq[name1[i]-'a']++;

    }
    for(int i=0;i<name2.size();i++){
        freq[name2[i]-'a']--;
    }
    for(int i=0;i<freq.size();i++){
        if(freq[i]!=0){
            cout<<"not anagram";
            return 0;
        }

    }
    cout<<"anagram";
    //here if we have input lower case a work if we have uppercase the  A we need


    return 0;
}
