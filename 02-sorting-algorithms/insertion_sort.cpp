#include<iostream>
using namespace std;


void InsertionSort(int arr[],int size){
	int i,j;
	int value;
	for(i=1;i<size;i++){
		value=arr[i];
		for(j=i-1; j>=0 && arr[j]>value ;j--){
			arr[j+1]=arr[j];
		}
		arr[j+1]=value;
	}
}



int main(){
	int arr[]={10,7,9,1,9,2,11,6,17};
	int size=9;
	InsertionSort(arr,size);
	for(int i=0;i<size;i++){
		cout<<arr[i]<<" ";
	}
}
