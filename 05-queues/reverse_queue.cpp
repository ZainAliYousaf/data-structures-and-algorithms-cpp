#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void ReverseQueue(queue<int> &qA){
	stack<int> s1;
	if(!qA.empty()){
		while(!qA.empty()){
			s1.push(qA.front());
			qA.pop();
		}
		while(!s1.empty()){
			qA.push(s1.top());
			s1.pop();
		}
		cout<<"The reversed Queue is :"<<endl;
		while(!qA.empty()){
			cout<<qA.front()<<" ";
			qA.pop();
		}
	}
}
int main(){
	queue<int> qA;
	qA.push(1);
    qA.push(2);
    qA.push(3);
    qA.push(4);
    qA.push(5);
    
    
    ReverseQueue(qA);
}

