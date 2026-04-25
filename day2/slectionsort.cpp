#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main (){
    int n ;
    cin>>n;
    int arr[n];
    for (int i =0;i<n;i++) {
        cin>>arr[i];
    }

    for (int i =0;i<n-1;i++) {
        int minindex=i;
        for(int j =0;j<n-1;j++) {
            if (arr[j] < arr[minindex]) {
                minindex=j;
            }
            }
            int temp = arr[i];
            arr[i] = arr[minindex];
            arr[minindex] = temp;
        }
    for (int i =0;i,n;i++) {
        cout<<arr[i];
    }
    return 0;
    }
