#include<iostream>
#include<queue>
using namespace std;

queue<int> Merge(queue<int> &qa,queue<int> &qb){
	queue<int> merge;
	while(!qa.empty() || !qb.empty()){
		if(!qa.empty()){
			merge.push(qa.front());
			qa.pop();
		}
		if(!qb.empty()){
			merge.push(qb.front());
			qb.pop();
		}
	}
	
	return merge; 
}

int main(){
	queue<int> qA,qB,merged;
	qA.push(10);
	qA.push(30);
	qA.push(50);
	
	qB.push(20);
	qB.push(40);
	qB.push(60);
	merged=Merge(qA,qB);
	cout<<"After merging :";
	while(!merged.empty()){
		cout << merged.front() << " ";
        merged.pop();
	}
}

