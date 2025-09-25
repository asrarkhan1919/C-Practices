#include<iostream>
using namespace std;
// pass by value and pass by reference 

//void check(int &b){
//	b = 100;
//}
 
//void test(int arr[]){
//	arr[2] =100;
//}

void checkIndex(int arr[], int b){
	for(int i=0;i<3;i++){
		if(arr[i]==b){
			cout<<i<<endl;
		}
	}
}

main(){
//	int a=50;
//	check(a);
//	cout<<a<<endl;
//	int b = 50;
//	cout<<"main function b: "<<b<<endl;
//   	check(b);
//	cout<<"main fuction b after check method call: "<<b<<endl;

//string lestname="afg";
//
//cout<<"lest name :"<<lestname<<endl;
//name(lestname);
//cout<<"after chick :"<<lestname ;

//int arr[3]={3,4,5};
//
//cout<<arr[0]<<endl;
//test(arr);
//
//cout<<arr[2];

	int arr[3] = {2,4,6};
	checkIndex(arr,6);

}

