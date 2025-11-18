#include<iostream>
using namespace std;

main(){
// 	
//	int a;
//	cout<<"enter your data for A :";
//	cin>>a;
//	int b;
//	cout<<"enter your data for B :";
//	cin>>b;
//	int result;
//	try{
//	
//	if(b==0){
//		throw b;
//	}
//	result=a/b;
//	cout<<"total "<<result;
//	}
//	catch(...){
//		cout<<"!!sorry the divisoin is not allowd on 0 or stirng ";
//	}

int balance;
int withdraw;
cout<<"enter your balance :";
cin>>balance;
cout<<"enter your withwraw :";
cin>>withdraw;
cout<<"\n";
try{
	if(balance<=withdraw){
	
		throw "!!!wrong entry ";
	}
	 balance-=withdraw;
	 cout<<"withdraw  successfuly \n";
	  cout<<"afer withdraw now your balance is "<<balance<<endl;
}catch(const char *msg){
	cout<<msg;
}











}	

