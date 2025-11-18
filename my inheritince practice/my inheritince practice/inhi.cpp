#include <iostream>
using namespace std ;


 main(){
 	
	int  a=10;
	int b=5;
	int total;
	char get;
	cout<<"what you want to do - + / * \n";
	cin>>get;
	
	if(get=='-'){
		total=a-b;
	
	else if  (get=='+'){
	
	 total=a+b;
   }
	else if(get=='*'){
	
	 total=a*b;
	}
	else if(get=='/'){
			total=a/b;
	}
}
	
		 
		 cout<<"your total is in A :"<<b<<endl;
		 cout<<"your total is in a :"<<a<<endl;
		 cout<<"your total total :"<<total<<endl;
		 
 }
