#include<iostream>
using namespace std;

void selectionSort(int arr[],int arr_size){
	int min,temp;
	for(int i=0;i<arr_size-1;i++){
		min=i;
		for(int j=i+1;j<arr_size;j++){
			if(arr[j]<arr[min]){
				min=j;
			}
		}
		temp=arr[i];
		arr[i]=arr[min];
		arr[min]=temp;
	}
	
}


int main(){
	int sort[]={23,5,67,89,90,2,56,45};
	int size=8;
	selectionSort(sort,size);
	for(int i=0;i<size;i++){
		cout<<sort[i]<<" ";
	}
}

