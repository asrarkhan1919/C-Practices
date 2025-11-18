#include <iostream>
using namespace std;

class Test{
	
	int age;
	int *p;
	string *c;
	string name;
	int salary;
	public:
  	Test(int age, string name , int salary){
		c= &name;
		p= &age;
		cout<<*p<<endl;
		p= &salary;
		this->age=age;
		this->name=name;
		this->salary=salary;
	}
	
	void show(){
		cout<<*p<<endl;
	
		cout<<"this is your age	:"<<age<<endl;
		cout<<"this is your name	:"<<name<<endl;
		cout<<"this is your salary	:"<<salary<<endl;
		
	}
	
};

main(){
	
	
 Test obj(33,"ahmad ",3333);
	
  obj.show();
	
	
}
