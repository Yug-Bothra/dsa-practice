#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main() {
    string str, str1;
    getline(cin, str);
    getline(cin, str1);

    int original = str.size();
    int derived = str1.size();

    if (original != derived) {
        cout << "not an anagram";
        return 0;
    }

    bool isanagram = true;

    for (int k = 0; k < original; k++) {
        int count1 = 0;
        int count2 = 0;

        bool isappeared = false;

        for (int i = 0; i < k; i++) {
            if (str[i] == str[k]) {
                isappeared = true;
                break;
            }
        }

        if (isappeared) {
            continue;
        }

        for (int j = 0; j < original; j++) {
            if (str[k] == str[j]) {
                count1++;
            }

            if (str[k] == str1[j]) {
                count2++;
            }
        }

        if (count1 != count2) {
            isanagram = false;
            break;
        }
    }

    if (isanagram) {
        cout << "anagram";
    } else {
        cout << "not an anagram";
    }

    return 0;
}