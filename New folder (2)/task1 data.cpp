#include<iostream>
using namespace std;

bool chickempty(int arr[],int size){
	
 bool chick=false;
	for(int i=0; i<size; i++){
		if(arr[i]==0){
			chick=true;
		}
    }
  return chick;	
}

int enterdata(){
	
	int ele;
	cout<<"\n enter your data in epmty place :";
	cin>>ele;
	return ele;
}
void show(int arr[],int size){
	for(int i=0; i<size;i++){
		cout<<arr[i]<<" ";
	}
}

void front(int arr[],int size){
		
	for(int i=0; i<size;i++){
		if(arr[i]==0){
			continue;
		}else{
			arr[i+1]=arr[i];
		}
		arr[0]=0;
		if(arr[0]==0){
//		 arr[0]=enterdata()	;
		}else{
		cout<<"!!!sorry we dont have extra place ";
		}
	}
}

main(){
int size=8;	
int arr[size]={32,434,3,44,11,55,0,0};

show(arr,size);
int chick=chickempty(arr,size);
if (chick){
	cout<<"\n we have exra place  :\n";
	front(arr,size);
    show(arr,size);
}


}
	

