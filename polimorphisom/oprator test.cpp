#include <iostream>
using namespace std;

class sell{
	string name;
	int age;
	
	public:
	void setname(string name){
		this->name=name;	
	}
    sell & setage(int age){
    	this->age=age;
    	return * this;
	}
	sell & shname(){
		return * this;
	}
	sell & shage(){
		return * this;
	}
	show(){
		cout<<age;
	}
	
};



main(){
  
  
  sell obj;
  obj.setname("khan afghan").setage(33).show();
  
	
}
