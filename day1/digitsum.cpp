#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main (){
    int number;
    cin>>number;
    int temp = number;
    int sum = 0 ;
    while (temp > 0 ){
        int digit = temp% 10;
        sum = digit + sum;
        temp = temp / 10; 
    }
    cout<< sum;
    return 0;
}