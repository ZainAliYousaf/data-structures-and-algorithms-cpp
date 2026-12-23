#include<iostream>
#include<stack>
using namespace std;

int precedence(char c){
	if(c=='^'){
		return 3;
	}
	else if(c=='/'||c=='*'){
		return 2;
	}
	else if(c=='+'||c=='-'){
		return 1;
	}
	else {
		return -1;
	}
}

string infixToPostfix(string s){
	stack<char> st1;
	string result;
	
	for(int i=0;i<s.length();i++){
		if((s[i]>='a'&& s[i]<='z') || (s[i]>='A' && s[i]<='Z')){
			result += s[i];
		}
		else if(s[i]=='('){
			st1.push(s[i]);
		}
		else if(s[i]==')'){
			while(!st1.empty() && st1.top() != '('){
				result += st1.top();
				st1.pop();
			}
			st1.pop();
		}
		else{
			while(!st1.empty() && precedence(st1.top()) >= precedence(s[i])){
				result += st1.top();
				st1.pop();
			}
			st1.push(s[i]);
		}
	}
	
	while(!st1.empty()){
		result += st1.top();
		st1.pop();
	}
  	
    return result;
}

int main(){
	string infix;
	cout<<"Enter the infix :"<<endl;
	cin>>infix;
	
    cout<<"The prefix will be :"<<infixToPostfix(infix);
}

