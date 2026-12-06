// 14. Longest Common Prefix

// Write a function to find the longest common prefix string amongst an array of strings.

// If there is no common prefix, return an empty string "".

# include <iostream>
# include <string>
# include <vector>
using namespace std;

string largestCommonPrefix(vector<string>& s){
    if (s.empty()) return "";
        string prefix = s[0];
        for(int i = 0; i < s.size(); i++){
            while (s[i].find(prefix) != 0)
                prefix = prefix.substr(0, prefix.length() - 1);
        }
        return prefix;
}

int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    vector<string> s;
    string strs;
    cout<<"Enter a string: ";
    for(int i = 0; i < n; i++){
        cin>>strs;
        s.push_back(strs);
    }
    cout<<largestCommonPrefix(s);
    return 0;
}