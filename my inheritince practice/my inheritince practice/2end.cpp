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
 public:
  int mo= money;
  string na=name;
 
 
  	void sshow(){
			cout<<"\n its money from fater class by using son class  :"<<mo;
			cout<<"\n its money from fater class by using son class  : "<<na; 
		}
	
};


main(){

 father obj;
 obj.show();
 cout<<"\n----------------------------------------\n";
 son1 obj2;
 obj2.sshow();	
	
}
