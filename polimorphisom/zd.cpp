#include <iostream>
using namespace std; 

class Test{
	int age; 
	string name;
	public:
	
		Test setage(int age){
			this->age=age;
			return *this;
			
		}
	Test & setname(string name){
			this->name=name;
			return *this;		
		}
		show(){
			cout<<"this is your name  :"<<name<<endl;
			cout<<"this is your age   :"<<age<<endl;
		}	
};
main(){
	
 Test obj;
 
 obj.setname("ahmadzai").setage(33).show();;
 
 

 age=10
	
}
