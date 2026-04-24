#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main () {
    int n ;
    cin>>n;
    int arr[n];
    for (int i =0;i<n;i++){
        cin>>arr[i];
    }
     int larggest= arr[0];
    int secondlargest = 0;
     for (int i =1;i<n;i++){
       if (arr[i] > larggest) {
        secondlargest = larggest;
        larggest = arr[i];
       }
    }
    cout<<"second largest element of the arrey is "<<secondlargest;
    return 0;
}