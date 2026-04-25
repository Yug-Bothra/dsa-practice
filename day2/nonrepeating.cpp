#include<iostream>
#include<bits/stdc++.h>
using namespace std; 
int main (){
    string str;
    getline(cin,str);
    for (int i =0; i<str.size();i++) {
      int count = 0;
      for (int j = 0;j<str.size();j++) {
        if (str[j]==str[i]){
            count++;
        }
      }
      if (count==1 ) {
        cout<<"alphabet: "<< str[i];
        break;
      }
    }
    return 0;
}