#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main (){
    int number ;
    cin>>number;
    int temp = number;
    int rev =0;
    while (number>0)
    {
      int digit = number% 10;
      rev = (rev *10) + digit;
      number= number/10;
    }
    if(temp == rev){
        cout<<"is palindrome";
    }
    else{
        cout<< "not a palindrome";
    }
    
    return 0;
}