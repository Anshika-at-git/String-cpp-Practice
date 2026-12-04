// 3884. First Matching Character From Both Ends

// You are given a string s of length n consisting of lowercase English letters.

// Return the smallest index i such that s[i] == s[n - i - 1].

// If no such index exists, return -1.

#include <iostream>
#include <string>
using namespace std;

int firstMatchingChar(string s){
    int n = s.length(), idx = -1;
    int i = 0;
    while(i < n){
        if(s[i] == s[n - i - 1]){
            idx = i;
            break;
        }
        i++;
    }
    return idx;
}

int main(){
    string s;
    cout<<"Enter a string: ";
    cin>>s;
    cout<<firstMatchingChar(s);
    return 0;
}
