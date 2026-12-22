// Given a string s consisting of words and spaces, return the length of the last word in the string.

// A word is a maximal substring consisting of non-space characters only.


#include <iostream>
#include <string>
using namespace std;

int lengthLastWord(string s){
    int count = 0;
    for(int i = s.length()-1; i >= 0; i--){
        if(s[i] != ' '){
            count++;
        }
        if(s[i] == ' ' && count != 0){
            break;
        }
    }
    return count;
}

int main(){
    string s = "Hello, I am inevitable  ";
    cout<<lengthLastWord(s);
    return 0;
}