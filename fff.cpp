#include<iostream>
using namespace std;

main(){
int sea;
cout<<"enter your number for earching :";
cin>>sea;
int arr[8]={22,33,44,55,66,77,88,};
int sta=0,end=8,mid=0;
for (int i=0; i<8; i++){
	mid=(sta+end) /2;
	if(arr[mid]==sea){
		cout<<"this is your index no :"<<mid;
		break;
	}else if(sea>arr[mid]){
		sta=mid+1;
	}else if(sea<arr[mid]){
		end=mid-1;
	}
	
	
	
}
}


















	

