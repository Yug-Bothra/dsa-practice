#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main (){
    string str;
    getline(cin,str);
    int i =str.size();
    while (i>=0) {
        cout<<str[i];
        i--;
    }
    return 0;
}