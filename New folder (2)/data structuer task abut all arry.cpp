#include<iostream>
using namespace std;

bool chickempty(int arr[],int size){
	bool chick=false;
	for(int i=0; i<size;i++){
		if(arr[i]==0){
			chick=true;
		}
	}
    return chick;
}
int enterdata(){
	
	cout<<"\n enter your element for empty place :\n";
	int ele;
	cin>>ele;
	return ele;
	
}
void showdata(int arr[],int size){
	
	for(int i=0; i<size;i++){
		cout<<arr[i]<<" ";
	}
}

void managedata(int arr[],int size,bool chick){
	for(int i=size; i>=0;i--){
		if(arr[i]==0){
			continue;
		}else{
			arr[i+1]=arr[i];
		}	
	}
    arr[0]=0;
    if(arr[0]==0){
    	arr[0]=enterdata();
	}else{
		cout<<"!!sorry we dont have Extra place!!";	
	}
}

void enter_data_in_end(int arr[],int size){
	for(int i=0; i<size;i++){
		if(arr[i]==0){
			arr[i]=enterdata();
			break;
		}
	}
}


main(){
int size=9;
int arr[size]={22,44,323,2,33,45,28,0,0};
showdata(arr,size);
cout<<endl;
//int chick=chickempty(arr,size);
//if(chick){
//		managedata(arr,size,chick);
//	showdata(arr,size);	
//	
//}else{
//	cout<<"sorry we dont have place :";
//}
//
//}	
cout<<"\n select place for data entry \n";
int index;
cin>>index;
	
for(int i=size; i>=0;i--){
		if(arr[i]==0){
			continue;
		}else{
			arr[i+1]=arr[i];
		}
	}	
   arr[index]=0;
   if(arr[index]==0){
   	arr[index]=enterdata();
   }
   showdata(arr,size);	 
}


