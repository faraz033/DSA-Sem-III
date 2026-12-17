#include <iostream>
#include <stack>
#include <string>
using namespace std;
bool isbalanced(string exp){
    stack <char> s;
    for(char ch : exp){
        if(ch == '('){
            s.push(ch);
        }
        else if(ch == ')'){
            if(s.empty()){
                return false;
            }
            else{
                s.pop();
            }
        }
    }
    if(s.empty()){
        return true;
    }
    else{
        return false;
}
}
int main(){
    string str;
    getline(cin, str);
    if(isbalanced(str)){
        cout << "The given expression is balanced ";
    }
    else{
        cout << "The given expression is not balanced";
    }
    return 0;
}