#include<iostream>
using namespace std;

struct Node {
    string playerName;
    int shirtNo;
    float Avg;
    string role;
    Node* adrs;
};

class LinkedList {
    Node* start, * current, * next;

public:
    LinkedList() {
        start = current = next = NULL; 
    }


    void CreateNode() {
        if (start == NULL) {
            start = new Node;
            cout << "Enter player's name: ";
            
            getline(cin,start->playerName);
            cout << "Enter shirt number: ";
            cin >> start->shirtNo;
            cout << "Enter role of player: ";
            cin >> start->role;
            cout << "Enter player's average: ";
            cin >> start->Avg;
            cout<<endl;
            start->adrs = NULL; 
            current = start; 
        } else {
        	
            next = new Node;
            cout << "Enter player's name: ";
            cin.ignore();
            getline(cin,next->playerName);
            cout << "Enter shirt number: ";
            cin >> next->shirtNo;
            cout << "Enter role of player: ";
            cin >> next->role;
            cout << "Enter player's average: ";
            cin >> next->Avg;
            cout<<endl;
            next->adrs = NULL; 

            current->adrs = next;
            current = next; 
        }
    }
    
    
     void DisplayList() {
        if (start == NULL) {
            cout << "The list is empty." << endl;
            return;
        }

        current = start;
        cout<<endl;
        while (current != NULL ) {
            cout << "Player Name: " << current->playerName << endl;
            cout << "Shirt Number: " << current->shirtNo << endl;
            cout << "Role: " << current->role << endl;
            cout << "Average: " << current->Avg << endl;
            cout<<"node address :"<<current<<endl;
            cout<<"Next node address :"<<current->adrs<<endl;
            cout << "--------------------------" << endl;
            current = current->adrs; 
            cout<<endl;
        }
    }
    
    
    void Node_start(){
    	Node* n=new Node;
    	cout << "Enter player's name: ";
        cin.ignore();
        getline(cin,n->playerName);
        cout << "Enter shirt number: ";
        cin >> n->shirtNo;
        cout << "Enter role of player: ";
        cin >> n->role;
        cout << "Enter player's average: ";
        cin >> n->Avg;
        cout<<endl;
        n->adrs=start;
        start=n;
        current=n;
	}
	
	void Node_end(){
		Node* n=new Node;
		cout << "Enter player's name: ";
        cin.ignore();
        getline(cin,n->playerName);
        cout << "Enter shirt number: ";
        cin >> n->shirtNo;
        cout << "Enter role of player: ";
        cin >> n->role;
        cout << "Enter player's average: ";
        cin >> n->Avg;
        n->adrs=NULL;
        cout<<endl;
        
        current=start;
        while(current->adrs!=NULL){
        	current=current->adrs;
		}
		current->adrs=n;
		current=n;
	}
	
	void Node_pos(){
		int pos;
		Node* n=new Node;
		cout<<"At which position you want to insert node :"<<endl;
		cin>>pos;
	
		cout << "Enter player's name: ";
        cin.ignore();
        getline(cin,n->playerName);
        cout << "Enter shirt number: ";
        cin >> n->shirtNo;
        cout << "Enter role of player: ";
        cin >> n->role;
        cout << "Enter player's average: ";
        cin >> n->Avg;
        cout<<endl;
		current=start;
		for(int  i=0;i<pos-1;i++){
			current=current->adrs;
		}
		Node* temp=current->adrs;
		current->adrs=n;
		n->adrs=temp;
	}
	
	void Delete_startNode(){
		Node* temp=start;
		start=start->adrs;
		delete temp;
	}
	
	void Delete_EndNode(){
		current=start;
		while(current->adrs!=NULL){
			if(current->adrs->adrs==NULL){
				Node* temp=new Node;
				temp=current->adrs;
				delete temp;
				current->adrs=NULL;
			}
			else
			{
				current=current->adrs;
			}
		}
	}
    
};


int main(){
	LinkedList L1;
	L1.CreateNode();
	L1.CreateNode();
	L1.CreateNode();
	//L1.CreateNode();
	//L1.CreateNode();
	L1.DisplayList();
	
    //L1.Node_end();
	//L1.Node_pos();
	
	//L1.Delete_startNode();

	L1.Delete_EndNode();
	//L1.Node_start();
	L1.DisplayList();
}
