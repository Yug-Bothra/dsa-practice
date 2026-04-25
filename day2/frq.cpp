#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main () {
    string str;
    getline(cin,str);
    int i = str.size();
    int j = 0;
    while (j<i) {
        int count=0;
        bool isduplicate=false;
        for (int k=0;k<j;k++){
            if (str[k]==str[j]) {
                isduplicate = true;
                break;
            }
        }
        if (isduplicate ){
                continue;
            }
        for (int l=0;l<i;l++) {
            if (str[j]==str[l]){
                count++;
            }
        }
        cout<< str[j] <<" -> "  << count <<endl;
        j++;
    }
    return 0;
}