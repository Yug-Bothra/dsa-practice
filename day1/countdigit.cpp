#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main (){
    int number;
    cin>>number;
    int counter = 0;
    while (number>0){
        number = number/10;
        counter++;
    }
    cout<<counter;
    return 0;
}