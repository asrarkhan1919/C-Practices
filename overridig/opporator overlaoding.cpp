#include <iostream>
using namespace std;

struct son{
	int age;
	string  name;
	int salary;	
};

son operator +(son obj1, son obj){
	
	son tem;
	
	 tem.age=obj1.age+obj.age;
	 tem.salary=obj1.salary+obj.salary;
	 
	 return tem;
	
}

main (){
	son obj,obj1,obj2;
	
	obj.age=18;
	obj.salary=2000;
	
	obj1.age=20;
	obj1.salary=3000;
	
	
    cout<<obj.age<<"   "<<obj.salary<<endl;
    cout<<obj1.age<<"   "<<obj1.salary<<endl;
    
    cout<<"-----------------------------\n";
    
    obj2=obj+obj1;
    
    cout<<"-----------------------------\n";
    cout<<obj2.age<<"   "<<obj2.salary<<endl;

	
}
