#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main (){
    string str;
    getline(cin,str);
    int i =str.size()-1;
    int j=0;
     bool ispalendromme = false;
    while (j<=i){
       
        char left = tolower(str[j]);
        char right = tolower(str[i]);
        if (left == right) {
            i--;
            j++;
            ispalendromme = true;
        }
        else {
            ispalendromme=false;
            cout<<"not a palindrome ";
            break;
        }
    }
     if (ispalendromme) {
            cout<<"palindrome";
        }
        return 0;
}