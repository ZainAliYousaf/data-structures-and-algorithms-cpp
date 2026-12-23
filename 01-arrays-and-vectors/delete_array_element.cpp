#include<iostream>
using namespace std;

void deleteindex(int arr[],int index,int size){
	for(int i=index; i<size-1; i++){
		arr[i]=arr[i+1];
	}
	size--;
}

int main(){
	int index;
	int arr[6]={1,4,6,78,45,67};
	cout<<"Enter index number to delte "<<endl;
	cin>>index;
	
	deleteindex(arr,index,6);
	
	for(int i=0;i<5;i++){
		cout<<arr[i]<<endl;
	}
}
