#include<iostream>
using namespace std;

class Stack{
	int arr[7];
	int top;
	public:
		Stack(){
			top=-1;
		}
		void push(int num){
			if(top==6){
				cout<<"Stack is overflow"<<endl;
			}else{
			    top++;
			    arr[top]=num;
		    }
		}
		void pop(){
			if(top==-1){
				cout<<"Stack is empty"<<endl;
			}
			else
			{
				top--;
			}
		}
		void display(){
			if(top==-1){
				cout<<"Stack is empty"<<endl;
			}
			else{
				for(int i=0;i<=top;i++){
					cout<<arr[i]<<",";
				}
				cout<<endl;
			}
		}
		void copy(Stack &s1,Stack &s2){
			if(s1.top>=0){
				for(int i=0;i<=s1.top;i++){
					s2.push(s1.arr[i]);
				}	
		   }
		   else
		   {
		   	cout<<"There is no element to copy"<<endl;
		   }
	   }
	   void Transfer(Stack &s1, Stack &s2){
	   	    Stack s3;
	   	    if(s1.top>=0){
				while(s1.top!=-1){
					int value=s1.pop();
					s3.push(value);
					s1.pop();
				}
				
				while(s3.top!=-1){
				    int value=s3.arr[top];
					s2.push(value);
			        s3.pop();
				}	
	       }
	       else
	       {
	       	cout<<"Ther is no element to transfer "<<endl;
		   }
	    }
};
	
int main(){
	Stack s1,s2,s3;
	s1.push(10);
	s1.push(12);
	s1.push(14);
	s1.push(16);
	s1.push(18);
	s1.push(20);
	s1.push(24);
    cout<<"The elements in the stack 1 are :";	
	s1.display();
//	cout<<"The elements in the stack 2 are :";
//	s2.copy(s1,s2);
//	cout<<"After copying elements in stack 2 :";
//	s2.display();
	cout<<"Transferrring elements in s2 from s1 :";
	s2.Transfer(s1,s2);
	s2.display();
	cout<<"The stack 1 will be ";
	s1.display();
}

