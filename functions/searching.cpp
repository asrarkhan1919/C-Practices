#include<iostream>
using namespace std;


// 1 sequential search

main(){
	int arr[7] = {100,29,30,99,88,66, 88};
	int b;
	cout<<"enter your searching number";
	cin>>b;
	for(int i=0;i<7;i++){
		if(arr[i]==b){
			cout<<b<<" is at position: "<<i+1<<endl;
			break;
		}
	}
}
