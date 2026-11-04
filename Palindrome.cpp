#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool isPlaindrome(string s){
    string str;
    bool is_pal = true;
    for(int i = 0; i < s.length(); i++){
        if(isalnum(s[i]) != 0){
            str.push_back(s[i]);
        }
    }
    for(int i = 0; i < str.length(); i++){
        str[i] = tolower(str[i]);
    }
    for(int i = 0, j = str.length()-1; i < j; i++, j--){
        if(str[i] != str[j]){
            is_pal = false;
            break;
        }
    }
    return is_pal;
}

int main(){
    string s = "A man, a plan, a canal: Panama";
    cout<<isPlaindrome(s);
    return 0;
}