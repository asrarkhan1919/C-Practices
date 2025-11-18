#include <iostream>
using namespace std;

class A{
  public :
  int age;
  string name;
  int money;
  	
	
};

class B : public A{
	 public :
	void sit(string name, int age , int money){
		
		this->name=name;
		this->age=age;
		this->money=money;
		
	}
};

main (){
	
 B obj ;
  obj.sit("KHAN",39,540);
  obj.show();	
	
}
