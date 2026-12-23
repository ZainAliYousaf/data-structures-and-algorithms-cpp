#include<iostream>
using namespace std;

class stack{
	public:
		stack();
		~stack();
		void push(int val);
		int pop();
		void display();
	protected:
		static const int max=3;
		int top;
	
	private:
	    
		int values[max];	
};
 stack::stack(){
}

stack::~stack(){
}

void stack::push(int val){
	values[stack::top]=val;
	stack::top++;
}
int stack::pop(){
	return values[--stack::top];
}
void stack::display(){
	for(int i=0;i<stack::top;i++){
		cout<<i<<"  "<<values[i]<<endl;
	}
}

class stackextended:public stack{
	public:
	void control(){
		if(stack::top>=stack::max){
			cout<<"limit exceed"<<endl;
		}
		else
		{
		   stack::push(int val);	
		}
	}
	void contr(){
		if(stack::top<0){
			cout<<"no more value can be popped"<<endl;
		}
		else
		{
			stack::pop();
		}
	}
};


int main(){
	stackextended stk;
	stk.push(24);
	stk.push(54);
	stk.push(74);
	stk.push(65);
	stk.push(45);
	stk.push(12);
	stk.control();
	stk.display();
	cout<<"popped value "<<stk.pop()<<endl;
	stk.display();
}

