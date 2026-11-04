#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    string str = "hello";
    // cout<<"Enter string: \n";
    // getline(cin, str);
    // int st = 0, end = str.size()-1; char array
    // while(st <= end){
    //     swap(str[st], str[end]);
    //     st++;
    //     end--;
    // }
    // cout<<str<<endl;

    // string
    reverse(str.begin(), str.end());
    cout<<str<<endl;
    return 0;
}