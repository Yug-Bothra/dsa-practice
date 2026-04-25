// most frequate character
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main (){
    string str;
    int frq=0;
    char temp;
    getline(cin,str);
    for (int i=0;i<str.size();i++ ){
        bool isrepeat=false;
        int count = 0;
        for (int k=0;k<i;k++) {
            if (str[k]==str[i]){
                isrepeat=true;
            }
        }
        if (isrepeat) {
            continue;
        }
        for (int j = 0;j<str.size();j++){
            if (str[j] == str[i]){
                count++;
            }
        }
        if (count >frq ) {
            frq=count;
            temp = str[i];
        }
    }
    cout<<temp;
    return 0;
}