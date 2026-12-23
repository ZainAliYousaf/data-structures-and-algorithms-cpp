#include<iostream>
#include<string>
#include<stack>
#include<queue>
#include<windows.h>


using namespace std;


void Title(){
	char title[26]={'S','h','o','p','p','i','n','g',' ','M','a','n','a','g','e','m','e','n','t',' ','S','y','s','t','e','m'};
	cout<<"\n\n\n\n\t\t\t\t\t";
	for(int i=0;i<35;i++){
		cout<<"-";
		Sleep(20);
	}
	
	cout<<endl;
	cout<<"\t\t\t\t    ||     ";
	
	for(int i=0;i<26;i++){
		cout<<title[i];
		Sleep(100);
	}
	cout<<" \t\t||";
	cout<<endl;
	cout<<"\t\t\t\t\t";
	for(int i=0;i<35;i++){
		cout<<"-";
		Sleep(20);
	}
	
	cout<<"\n\n\n";
	cout<<"\t\t\t\t\tMade By : ZAIN ALI YOUSAF "<<endl;
	cout<<"\t\t\t\t\tRoll. no : 23021519-122 "<<endl;
	cout<<"\t\t\t\t\tClass : BsCS-3RD-C "<<endl;
	Sleep(4000);
	system("cls");
}




struct Customer{
	string name;
	string mobile_no;
	string address;
};




struct Item{
	int id;
	string prod_name;
	float prod_price;
	int quantity;
	Item* adrs;
};




bool isValidName(const string& name) {
    for (size_t i = 0; i < name.length(); i++) {
        if (!isalpha(name[i]) && name[i] != ' ') { // Allow only alphabets and spaces
            return false;
        }
    }
    return true;
}





class Shopping_Management{
	stack<Item*>  Deleted_prod;
	queue<Customer>  customer_Queue;
	Item* start,*current,*next;
	
	public:
		Shopping_Management(){
			start= current = next = NULL;
		}
		
		
		void Add_product(){
			int id,price,quant;
			if(start==NULL){
				start=new Item;
				cout<<"Enter the product ID :"<<endl;
				cin>>id;
				if(id<0){
					cout<<"Invalid entry!!! , plz enter a valid id."<<endl;
					return ;
				}
				else{
					start->id=id;
				}
				
				cout<<"Enter the product Name :"<<endl;
				cin.ignore();
				getline(cin,start->prod_name);
				if (!isValidName(start->prod_name)) {
                    cout << "Invalid entry!!!, Product name should contain only alphabets and spaces." << endl;
                    return;
                }

				cout<<"Enter the product price :"<<endl;
				cin>>price;
				if(price<0){
					cout<<"Invalid entry!!!, plzz enter a valid price."<<endl;
					return;
				}
				else{
					start->prod_price=price;
				}
				
				cout<<"Enter the product quantity :"<<endl;
				cin>>quant;
				if(quant<0){
					cout<<"Invalid entry!!!, plzz enter a valid price."<<endl;
					return;
				}
				else{
					start->quantity=quant;
				}
				start->adrs=start;
				current=start;
			} 
			else
			{
				next=new Item;
				cout<<"Enter the product ID :"<<endl;
				cin>>id;
				if(id<0){
					cout<<"Invalid entry!!! , plz enter a valid id."<<endl;
					return ;
				}
				else{
					next->id=id;
				}
				cout<<"Enter the product Name :"<<endl;
				cin.ignore();
				getline(cin,next->prod_name);
				if (!isValidName(start->prod_name)) {
                    cout << "Invalid entry!!!, Product name should contain only alphabets and spaces." << endl;
                    return;
                }
                
				cout<<"Enter the product price :"<<endl;
				cin>>price;
				if(price<0){
					cout<<"Invalid entry!!!, plzz enter a valid price."<<endl;
					return;
				}
				else{
					next->prod_price=price;
				}
				cout<<"Enter the product quantity :"<<endl;
				cin>>quant;
				if(quant<0){
					cout<<"Invalid entry!!!, plzz enter a valid price."<<endl;
					return;
				}
				else{
					next->quantity=quant;
				}
				next->adrs=start;
				current->adrs=next;
				current=next;
			}
			system("cls");
			cout<<"The product is added successfully!!!"<<endl;
			system("pause");
			system("cls");
		}
		
		
		
		
		
	    void search() {
            if (start == NULL) {
                cout << "There is no product in the shop at the moment." << endl;
                system("pause");
                system("cls");
                return;
            }

            int searchChoice;
            cout << "How would you like to search?\n";
            cout << "Search by:\n1. Name\n2. ID Number\n3. Price\n4. Quantity\nEnter your choice: ";
            cin >> searchChoice;

            Item* temp = start;
            string name;
            int id, quantity;
            float price;
            bool found = false;
 
           switch (searchChoice) {
                case 1:
                    cout << "Enter product's name: ";
                    cin.ignore();
                    getline(cin, name);
                    break;
                case 2:
                    cout << "Enter ID number: ";
                    cin >> id;
                    break;
               case 3:
                    cout << "Enter Product's price: ";
                    cin >> price;
                    break;
               case 4:
                    cout << "Enter product's Quantity: ";
                    cin >> quantity;
                    break;
               default:
                   cout << "Invalid choice." << endl;
                   return;
            }

           do {
                switch (searchChoice) {
                    case 1:
                        if (temp->prod_name == name) found = true;
                        break;
                    case 2:
                        if (temp->id == id) found = true;
                        break;
                    case 3:
                        if (temp->prod_price == price) found = true;
                        break;
                    case 4:
                        if (temp->quantity == quantity) found = true;
                        break;
                }

                if (found) break;
                temp = temp->adrs;
            } while (temp != start);

            if (found) {
                cout << "Item found!" << endl;
                cout << "Item Name : " << temp->prod_name << endl;
                cout << "ID Number : " << temp->id << endl;
                cout << "Price : " << temp->prod_price << endl;
                cout << "Quantity : " << temp->quantity << endl;
            } 
			else 
			{
                cout << "Item not found." << endl;
            }
            system("pause");
            system("cls");
        }

		
		
		
		
		
		void update_prod(){
			int new_id,new_quant;
			float new_price;
			string name;
			
			if(start==NULL){
				cout<<"There is no product right at the moment !!!"<<endl;
				system("pause");
				system("cls");
			}
			else
			{
				cout<<"Enter the product's name to be modify :"<<endl;
				cin>>name;
				Item* temp=start;
				bool found=false;
				
				do{
					if(temp->prod_name==name){
						found=true;
						break;
					}
					temp=temp->adrs;
					
				}while(temp!=start);
				
				if(found){
					int updatechoice;
					cout<<"Product found!"<<endl;
					cout<<"What you want to update ?\n1. ID\n2. Price\n3. Qunatity\nEnter your choice :"<<endl;
					cin>>updatechoice;
					
					switch(updatechoice){
						case 1:
							cout<<"Enter the new ID number for product :"<<endl;
							cin>>temp->id;
							cout<<"Product's ID successfully updated!!!"<<endl;
							break;
						case 2:
							cout<<"Enter the new price for product :"<<endl;
							cin>>temp->prod_price;
							cout<<"Product's price successfully updated!!!"<<endl;
							break;
						case 3:
							cout<<"Enter the new quantity for product :"<<endl;
							cin>>temp->quantity;
							cout<<"Product's quantity successfully updated!!!"<<endl;
							break;
						default :
							cout<<"Invalid choice. No update made."<<endl;
					}
					system("pause");
					system("cls");
				}
				else
				{
					cout<<"The product name "<<name<<" not found."<<endl;
					system("pause");
					system("cls");
				}
				
			}
		}
		
		
		
		
		int display(){
			int count=0;
			
			if(start==NULL){
				cout<<"There is no product in the shop right at the moment. "<<endl;
				system("pause");
				system("cls");
				return 0;
			}
		
			
			cout<<"Existing products are :"<<endl;
			cout<<"ID\t\tProduct Name\t\tPrice\t\tQuantity\n ";
			cout<<"============================================================|"<<endl;
			Item* temp=start;
			
			do{
				cout<<temp->id<<"\t\t"<<temp->prod_name<<"\t\t\t"<<temp->prod_price<<"\t\t   "<<temp->quantity<<endl;
				temp=temp->adrs;
				count=count+1;
			}while(temp!=start);
			cout<<"There are total "<<count<<" products in our shop"<<endl;
			return count;
		}
		
		
		
	
	
		void delete_prod() {
            if (start == NULL) {
                cout << "There is no product available for deletion." << endl;
                system("pause");
                system("cls");
                return;
            }

            int id;
            cout << "Enter the ID number of the product to delete: ";
            cin >> id;

            Item *temp = start, *prev = NULL;
            bool found = false;

            do {
                if (temp->id == id) {
                found = true;
                break;
                }
                prev = temp;
                temp = temp->adrs;
            } while (temp != start);

            if (found) {
            	Deleted_prod.push(temp);
            	
                if (temp == start && temp->adrs == start) {
                    start = NULL;
                    current=NULL;
                }
                else if (temp == start) {
                    Item *last = start;
                
                    while (last->adrs != start) {
                    last = last->adrs;
                    }
                    last->adrs = start->adrs;
                    start = start->adrs;
                    current=last;
                }
                else 
			    {
                    prev->adrs = temp->adrs;
                    if(temp==current){
                        current=prev;                	
				    }
                }
                cout << "The item has been deleted successfully." << endl;
           } 
		   else 
		   {
                cout << "Item with ID " << id << " not found." << endl;
            }

            system("pause");
            system("cls");
        }

		
		
	    
	    
	    void Undo_last_deletion() {
            if (!Deleted_prod.empty()) {
                Item* lastDeletedProduct = Deleted_prod.top();
                Deleted_prod.pop();

        
                if (start == NULL) {
                    start = lastDeletedProduct;
                    start->adrs=start; 
                     current=start;
            
                }  
			    else 
			    {
                   Item* temp = start;
                   while (temp->adrs != start) {
                        temp = temp->adrs;
                    } 

                   temp->adrs = lastDeletedProduct;
                   lastDeletedProduct->adrs = start; 
                   current=lastDeletedProduct;
                }

                cout << "Undo successful! Product restored.\n";
            }
			else 
			{
                cout << "No deletions to undo!\n";
            }
            system("pause");
            system("cls");
        }



	
	    
	    
		void display_customer(){
			if (customer_Queue.empty()) {
                cout << "No customers in the queue." << endl;
                system("pause");
                system("cls");
                return;
            }

            queue<Customer> temp_queue = customer_Queue;
            cout << "Customer Details:\n";
            while (!temp_queue.empty()) {
                Customer cust = temp_queue.front();
                temp_queue.pop();
                cout << "Name: " << cust.name << ",  Mobile: " << cust.mobile_no << ",  Address: " << cust.address << endl<<endl;
            }
            system("pause");
            system("cls");
		    }
		
		
		
		
		void buy(){
			if(start==NULL){
				cout<<"There is no item to buy!!"<<endl;
				return;
			}
			
			string products[20];
			int no,id,quant;
			int i=1;
			int c=0;
			float price;
			
	
			int count=display();
			a:
			cout<<"How many items you want to buy :"<<endl;
			cin>>no;
			if(count<no){
				cout<<"\t\t\tInsufficient Quantity! There are not desired no of items in the store."<<endl;
				cout<<"Re-enter the quantity."<<endl;
				goto a;
			}
			else
			{
				int p=1;
			    while(i<=no){
				    cout<<"Enter the id of item "<<p<<" that you want to buy :"<<endl;
				    cin>>id;
				    bool found=false;
				    Item* temp=start;
				    do{
					    if(temp->id==id){
					    	found=true;
					    	break;
					    }
					    else
					    {
					    	temp=temp->adrs;
						}
					} while(temp!=start);
					
						
					if(found){
						b:
						cout<<"How many quantities u want :"<<endl;
						cin>>quant;
						if(quant>temp->quantity){
							cout<<"\n\n-----The quantity u entered is not available.---"<<endl;
							cout<<"Re-enter the desired quantity."<<endl;
							goto b;
						}
						
						products[c]=temp->prod_name;
						c++;
						
						
						price=price+(temp->prod_price*quant);
						temp->quantity=temp->quantity-quant;
						i++;
						p++;
				    }
				    else
				    {
				    	cout<<"\nYou have entered invalid id number, please enter valid id number. "<<endl;
					}
				}
			}
			    
			    string customer_name,mobileNo,Address;
			    cout<<"Enter your name :"<<endl;
			    cin.ignore();
			    getline(cin,customer_name);
			    cout<<"Enter your mobile no :"<<endl;
			    cin>>mobileNo;
			    cout<<"Enter your address :"<<endl;
			    cin.ignore();
			    getline(cin,Address);
			    
			    Customer newCustomer={customer_name,mobileNo,Address};
			    customer_Queue.push(newCustomer);
			    system("cls");
			    
			    cout<<"\n\n\nYou have bought : "<<endl;
			    for(int j=0;j<no;j++){
			    	cout<<products[j]<<endl;
				}
				cout<<endl;
				float discount=price*(0.90);
				cout<<"Original price :"<<price<<endl;
				cout<<"You final bill after 10% discount : "<<discount<<endl;
				cout<<"\n\n\n\t\t\tTHANK YOU FOR SHOPPING...."<<endl;
		        system("pause");
				system("cls");
		    
		}
		
		
		

		void Administrator(){
			int choice;
			
			do{
			    cout<<"\t\t============================================"<<endl;
	            cout<<"\t\t|          Administator Portal              |"<<endl;
	            cout<<"\t\t============================================"<<endl;

	            cout<<"\t\t     Enter 1 to ADD a new product    "<<endl;
	            cout<<"\t\t     Enter 2 to display all products   "<<endl;
	            cout<<"\t\t     Enter 3 to search the products   "<<endl;
	            cout<<"\t\t     Enter 4 to UPDATE Existing product"<<endl;
	            cout<<"\t\t     Enter 5 to Delete a particular product item"<<endl;
	            cout<<"\t\t     Enter 6 for Re-Storing last deleted product "<<endl;
	            cout<<"\t\t     Enter 7 for Customers list"<<endl;
	            cout<<"\t\t     Enter 8 for Dequeue Customers"<<endl;
	            cout<<"\t\t     Enter 0 for Main menu"<<endl;
                cout<<"\nEnter Your choice >>>";  
		        cin>>choice;
		    
		        string name;
		        switch(choice){
		    	    case 1:
		    		    system("cls");
		    		    Add_product();
		    		    break;
		    	    case 2:
				        system("cls");
					    display();
					    break;
				    case 3:
					    system("cls");
					    search();
					    break;
				    case 4:
				    	system("cls");
					    update_prod();
					    break;
				    case 5:
					    system("cls");
					    delete_prod();
					    break;
				    case 6:	
				        system("cls");
				        Undo_last_deletion();
					    break;
				    case 7:
				    	system("cls");
				    	cout<<"|==========Customer's names list==========|"<<endl;
					    display_customer();
				        break;
					case 8:
					    system("cls");
						cout<<"|==========Customer's Names list==========|"<<endl;
					    customer_Queue.pop();
					    display_customer();
					    break;
					default :
					    system("cls");			
			    }
			}while(choice!=0);
            
        }
		
		
};



int main(){
	Shopping_Management p;
	Title();
	int choice;
	while(choice!=3){
		cout<<"\n\n\n\n\t\t\t\t\t\t MAIN MENU  "<<endl;
		cout<<"\n\n\t\t\t\t\t\t 1. Administrator "<<endl;
		cout<<"\t\t\t\t\t\t 2. Customer "<<endl;
		cout<<"\t\t\t\t\t\t 3. Exit "<<endl;
		cout<<"\n\n\n\t\t\t\t\t\t Enter your choice :";
		cin>>choice;
		
		switch(choice){
			case 1:
				system("cls");
				p.Administrator();
				break;
			case 2:
				system("cls");
				p.buy();
				break;
			case 3:
				cout<<"\n\n\n\t\t\t THANK YOU! \t\t\t"<<endl;
				break;
			default :
				cout<<"Invalid choice.Try again!"<<endl;
				break;
		}
		
	}
}
