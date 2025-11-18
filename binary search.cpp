#include<iostream>
using namespace std;


main(){
	int arr[10] = {11,12,13,14,15,16,17,18,19,20};
	int se = 20;
	
	int str=0,end=9,mid=0;
	
	for(int i=0;i<10;i++){
		mid = (str+end) / 2;
		if(arr[mid]==se){
			cout<<"your number is at index: "<<mid<<endl;
			break;
		}
		else if(se > arr[mid]){
			str=mid+1;
		}
		else if (se < arr[mid]){
			end=mid - 1;
		}
	}
}
