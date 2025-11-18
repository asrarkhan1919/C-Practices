#include<iostream>
using namespace std;

main(){
	int arr[7] = {40,55,10,17,8,20,100};  // 8,10,17,20,40, 55,100
	int search;
	for(int i=0;i<5;i++){
		int min = arr[i];
		for(int j=i;j<7;j++){
			if(arr[i] > arr[j]){     
				int temp = arr[j];
				arr[j] = arr[i];
				arr[i] = temp;
			}
			
		}
	}
	
	
	cout<<"enter number to find in array: ";
	cin>>search;
	
//	binary search   // 8
	// max = 3, 1
	// min = 0
	int mid = 0;
	int max=6,min=0;
	for(int i=0;i<7;i++){
		mid = (max+min) / 2;  // 3, 1, 0
		
		if(arr[mid]==search){
			cout<<"you number is in index: "<<mid<<endl;
			break;
		}
		
		if(search < arr[mid]){
			max = mid - 1;
		}
		
		if (search > arr[mid]){
			min = mid + 1 ;
		}
		
		
	}
	

	
	
}
