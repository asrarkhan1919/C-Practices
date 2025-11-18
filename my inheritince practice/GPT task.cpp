#include <iostream>
using namespace std;

class person{
	public :
		string name ;
		string fname;
		int age;
	

}; 

class student :public person{	
	public :
		void set(){	
			name="khan";
			fname ="afghan";
			age=19;
		}
		void display(){
			set();
			cout<<"your data changed by using student class  \n\n";
			cout<<"this is your name  "<<name<<endl;
			cout<<"this is your father name  "<<fname<<endl;
			cout<<"this is your age  "<<age<<endl;
    	}
	
};

main(){
	
	student obj;
	obj.display();
	
	person obj;
	student obj1;
	
	int x = obj + obj1;
	
	
}
