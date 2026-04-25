 #include<iostream>
 #include<bits/stdc++.h>
using namespace std;
int main (){
    string str;
    getline(cin,str);
    int vowel = 0 ;
    int consonents = 0;
    for (int i = 0 ; i<str.size() ; i++){
        char ch = tolower(str[i]);
         if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowel++;
            }
        }
        else {
            consonents++;
        }
    }
    cout<<"vowel: "<<vowel <<endl;
    cout<<"consonents: "<<consonents <<endl;
    return 0;
}