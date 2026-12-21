#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<string> fizzBuzz(int n){
    vector<string> result;
    for(int i = 1; i <= n; i++){
        if(i % 3 == 0 && i % 5 == 0){
            result.push_back("FizzBuzz");
            result.push_back(" ");
        } else if(i % 3 == 0){
            result.push_back("Fizz");
            result.push_back(" ");
        } else if(i % 5 == 0){
            result.push_back("Buzz");
            result.push_back(" ");
        } else{
            result.push_back(to_string(i));
            result.push_back(" ");
        }
    }
    return result;
}

int main(){
    int n;
    cout<<"Enter the value of n ";
    cin>>n;
    vector<string> ans;
    ans = fizzBuzz(n);
    for(int i = 0; i < ans.size(); i++){
        cout<<ans[i];
    }
    return 0;
}