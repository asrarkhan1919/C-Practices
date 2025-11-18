#include<iostream>
using namespace std;

int sitele(){
	 int ele;
		cout<<"enter your new element :";
		cin>>ele;
    return ele;
}
void show(int arr[],int size){
	for(int i=0; i<size;i++){
	    cout<<arr[i]<<" ";
    }
}
bool emptychick(int arr[],int size){
    bool chick=false;
		for(int i=0; i<size; i++){
			if(arr[i]==0){
				chick=true;
			}
			return chick;
}

}
int enter_data_in_enpty(int arr[], int size){
	for(int i=size; i>0; i--){
		if(arr[i]==0){
			continue;
		}else{
			arr[i+1]=arr[i];
	    }		
    }
	arr[0]=0;
	if (arr[0]==0){
		arr[0]=sitele();
	}else{
		cout<<"we have some palce free in array";
	}
}
main(){
int size=12;
int arr[size]={22,44,323,2,33,45,28,0,0,0,0};

show(arr,size);
cout<<"\n\n normal array!!!\n ";
int empty=enter_data_in_enpty(arr,size);
cout<<"\n\n after seting  array!!!\n ";
show(arr,size);

	
	
}
