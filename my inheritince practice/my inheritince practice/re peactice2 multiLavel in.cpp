#include <iostream>
using namespace std;
 

class A{
	 public :
		string  name;
		int age;
		int salary;	
};

class B :public A{
	public :
		void set(){ 	
		    name="khan";
        }	
};

class C:public B{
	public :
		void setall(){
		   	 salary=1000;
			 age=28;
	        }	
		void show(){	
			set();
			cout<<"this is your name :"<<name<<endl;
			cout<<"this is your age  :"<<age<<endl;
			cout<<"this is your money :"<<salary<<endl;
	    }
};

main(){

	C obj1;
	obj1.setall();
	obj1.show();
	
	}
