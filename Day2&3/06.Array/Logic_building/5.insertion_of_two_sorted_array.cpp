#include<bits/stdc++.h>
using namespace std;
int insertion_of_sorted_array(vector<int>& num1,vector<int>& num2){
    int n=num1.size();
    int m=num2.size();

    vector<int> insertion_arr;

    int i=0;
    int j=0;

    while (i < n && j < m) {
        if (num1[i] == num2[j]) {
            if (insertion_arr.empty() || insertion_arr.back() != num1[i]){insertion_arr.push_back(num1[i]);}
            i++;
            j++;
        } else if(num1[i] > num2[j]){
           
            j++;
        }else{
            i++;
        }
    }


    num1=insertion_arr;

    return num1.size();
}

int main(){
    vector<int> num1={1,3,5};
    vector<int> num2={2,4,6};

    int k=insertion_of_sorted_array(num1,num2);

    for(int i=0;i<k;i++){
        cout<<num1[i]<<" ";
    }

    return 0;
}
