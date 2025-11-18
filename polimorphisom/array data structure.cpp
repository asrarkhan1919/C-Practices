#include<iostream>
using namespace std;

int getNewElement(){
	int el;
	cout<<"enter new element : ";
	cin>>el;
	return el;	
}


void show(int arr[], int size){
	cout<<"\n+++++++++++++++++++++++++++"<<endl;
	for(int i=0;i<size;i++){
		cout<<arr[i]<<"  ";
	}
	cout<<"\n+++++++++++++++++++++++++++"<<endl;
}


bool checkEmptyPlace(int arr[], int size){
	bool check=false;
	for(int i=0;i<size;i++){
		if(arr[i]==0){
			check=true;
		}
	}
	return check;
}

void insertAtFront(int arr[], int size, bool check){
		for(int i=size;i>=0;i--){
			if(arr[i]==0){
				continue;
			}else{
				arr[i+1] = arr[i];	
			}
		}
		arr[0] = 0;
		
		if(arr[0] == 0){
			arr[0] = getNewElement();
		}else{
			cout<<"array is not shifted correctly";
		}	
}

void insertAtEnd(int arr[], int size){
	for(int i=0;i<size;i++){
		if(arr[i]==0){
			arr[i] = getNewElement();
			break;
		}
	}
}


void insertAtBetween(int arr[], int size){
	int index=0;
	cout<<"enter index where you want to enter new element:";
	cin>>index;
	
	for(int i=size;i>=index;i--){
			if(arr[i]==0){
				continue;
			}else{
				arr[i+1] = arr[i];	
			}
	}
	
	arr[index] = 0;
	if(arr[index] == 0){
		arr[index] = getNewElement();
	}else{
		cout<<"array is not shifted correctly";
	}
	
	
}

main(){
	int size = 9;
	int arr[size] = {33, 22,19, 11, 23, 50, 79,0, 0};
	// read
	show(arr,size);
	
	// check
	int check = checkEmptyPlace(arr, size);
	// create insert at front
	if(check){
//		insertAtFront(arr, size, check);
//		insertAtEnd(arr,size);
		insertAtBetween(arr, size);
		show(arr, size);
		
	}else{
		cout<<"sorry array is full"<<endl;
	}
	
	
	
	

	
	
	
}
