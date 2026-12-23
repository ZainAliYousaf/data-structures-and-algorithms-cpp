#include<iostream>
using namespace std;
void inputToarray(int arr[], int size){
	for (int i=0;i<size;i++){
		cout<<"Enter values :";
		cin>>arr[i];
	}
}
void output(int arr[], int size){
	for (int i=0;i<size;i++){
		cout<<"values are :";
		cout<<arr[i]<<endl;;
	}
}
void copyarray(int arr1[],int arr2[],int size2){
	for(int i=0;i<size2;i++){
		arr2[i]=arr1[i];
	}
}
void largest(int arr[],int size){
	int largest=0;
	for(int i=0;i<size;i++){
		if(arr[i]>largest){
			largest=arr[i];
		}
	}
	cout<<"The largest index is :"<<largest;
}

int main(){
int sumofeven=0; int sumofodd=0;	
int testing[7]={11,12,13,14,15,16,17};
int cars[5];
inputToarray(testing,7);
//output(testing,7);
//for(int i=0;i<7;i++){
//if(testing[i]%2==0){
//	sumofeven+=testing[i];
//}else{
//	sumofodd+=testing[i];
//}
//}
//cout<<"sum of even indexes is :"<<sumofeven<<endl;
//cout<<"sum of odd indexes is :"<<sumofodd<<endl;
//cout<<"sum of all indexes is :"<<sumofeven+sumofodd<<endl;
copyarray(testing,cars,5);
output(cars,5);
largest(testing,7);
/*char name[16];
cout<<"Enter your name :"<<endl;
cin.getline(name, 16);
cout<<"Your name is :";
for(int i=0;i<16;i++){
	cout<<name[i];*/
}

