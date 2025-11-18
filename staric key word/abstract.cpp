#include<iostream>
using namespace std;

class Human{
	protected:
	string name, fname, NIC;
	int age, salary;
	public:
		virtual void set(string name, string fname)=0;
		virtual void show()=0;
		
};


class Employer: Human{

	public:
		void set(string n, string f){
			name = n;
			fname = f;
			NIC = "AFG-123";
			age = 90;
			salary = 12000;
		}
		
		
		void show(){
			cout<<"name: "<<name<<endl;
			cout<<"fname: "<<fname<<endl;
			cout<<"NIC: "<<NIC<<endl;
			cout<<"age: "<<age<<endl;
			cout<<"salary: "<<salary<<endl;
		}
		
		
};

class Manager: Human{
	int tax;
	public:
		void set(string n, string f){
			name = n;
			fname = f;
			NIC = "AFG-124";
			age = 60;
			salary =25000;
			tax = 1000;
		}
		
		void show(){
			cout<<"name: "<<name<<endl;
			cout<<"fname: "<<fname<<endl;
			cout<<"NIC: "<<NIC<<endl;
			cout<<"age: "<<age<<endl;
			cout<<"salary: "<<salary<<endl;
			cout<<"tax: "<<tax<<endl;
		}
		
};


main (){
	
	Employer emp;
	emp.set("irfan", "khan");
	emp.show();
	
	cout<<"\n_________________________"<<endl;
	
	Manager mng;
	mng.set("Manager", "Ali");
	mng.show();
	
	
	
	
}

