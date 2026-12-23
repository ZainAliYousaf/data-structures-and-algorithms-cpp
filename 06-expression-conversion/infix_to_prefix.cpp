#include<iostream>
#include<stack>
using namespace std;

// Custom function to reverse a string
void reverseString(string &s){
    int n = s.length();
    for(int i = 0; i < n / 2; i++){
        swap(s[i], s[n - i - 1]);
    }
}

int precedence(char c){
    if(c == '^') {
        return 3;
    }
    else if(c == '/' || c == '*') {
        return 2;
    }
    else if(c == '+' || c == '-') {
        return 1;
    }
    else {
        return -1;
    }
}

string infixToPrefix(string s){
    stack<char> st1;
    string result;
    
    // Step 1: Reverse the input string using the custom reverse function
    reverseString(s);
    
    // Step 2: Swap '(' with ')' and vice versa
    for(int i = 0; i < s.length(); i++){
        if(s[i] == '('){
            s[i] = ')';
        }
        else if(s[i] == ')'){
            s[i] = '(';
        }
    }
    
    // Step 3: Process the string as we did for postfix
    for(int i = 0; i < s.length(); i++){
        if((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z')){
            result += s[i];
        }
        else if(s[i] == '('){
            st1.push(s[i]);
        }
        else if(s[i] == ')'){
            while(!st1.empty() && st1.top() != '('){
                result += st1.top();
                st1.pop();
            }
            st1.pop();
        }
        else {
            while(!st1.empty() && precedence(st1.top()) > precedence(s[i])){
                result += st1.top();
                st1.pop();
            }
            st1.push(s[i]);
        }
    }
    
    // Pop all the operators from the stack
    while(!st1.empty()){
        result += st1.top();
        st1.pop();
    }
    
    // Step 4: Reverse the result using the custom reverse function
    reverseString(result);
    
    return result;
}

int main(){
    string infix;
	cout<<"Enter the infix :"<<endl;
	cin>>infix;
	
    cout<<"The prefix will be :"<<infixToPrefix(infix);
}

