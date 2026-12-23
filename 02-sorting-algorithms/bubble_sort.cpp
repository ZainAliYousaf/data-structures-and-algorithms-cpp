#include<iostream>
using namespace std;

void BubbleSort(int arr[],int size){
	int i,j,temp;
	bool flag=false;
	for(i=size-1;i>0;i--){
		flag=true;
		for(j=0;i>j;j++){
			if(arr[j]>arr[j+1]){
				flag=false;
				temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
		if(flag)
			break;
	}
	
}

int main(){
	int arr[]={13,56,14,15,2,1,9,6};
	int size=8;
	BubbleSort(arr,size);
	for(int i=0;i<size;i++){
		cout<<arr[i]<<" ";
	}
}
