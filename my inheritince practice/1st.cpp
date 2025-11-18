#include<iostream>
using namespace std;

class father{
	protected :
	int money=10;
	string name="kalid";
	public :
		void show(){
			cout<<"\n its money from fater class    : "<<money;
			cout<<"\n its money from fater class  : "<<name;	
	    }
};

class son1:father {
	public :
  
 
 
  	void sshow(){
			cout<<"\nits money from fater class by using son class  :"<<money;
			cout<<"\n its money from fater class by using son class  : "<<name; 
		}
	
};


main(){

 father obj;
 obj.show();	
	
}
