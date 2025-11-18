#include <iostream>
using namespace std;


class person{
	private:
		string name;
		string fname;
		int age ;
		int salary;
	public:
	person(){
		this->name="---------";
		this->fname="--------";
		this->age=000;
		this->salary=000000;		
	}
	void setname(string name){
		this ->name=name;
	}
	void setfname(string fname){
		this->fname =fname;
	}
	void setage(int age ){
		this->age=age;
	}
	void setsalary(int salary){
		this->salary=salary;
	}
	string shname(){
		return name;
	}
	string shfname(){
		return fname;
	}
	int shage(){
		return age;
	}
	int shsalary(){
		return salary;
	}	
};

main(){
	
	person obj,obj2,obj3;
	
	obj.setname("khan");
	obj.setfname("ahmad");
	obj.setage(18);
	obj.setsalary(10000);
	
	cout<<"this is person1 name    :"<<obj.shname()<<endl;
	cout<<"this is person1 fname   :"<<obj.shfname()<<endl;
	cout<<"this is person1 age     :"<<obj.shage()<<endl;
	cout<<"this is person1 salary  :"<<obj.shsalary()<<"\n\n";	
	
		
	obj2.setname("israr");
	obj2.setfname("kamal");
	obj2.setage(19);
	obj2.setsalary(100450);
	
	cout<<"this is person2 name    :"<<obj2.shname()<<endl;
	cout<<"this is person2 fname   :"<<obj2.shfname()<<endl;
	cout<<"this is person2 age     :"<<obj2.shage()<<endl;
	cout<<"this is person2 salary  :"<<obj2.shsalary()<<"\n\n";
	
	obj3.setname("shahid");
	obj3.setfname("reahman");
	obj3.setage(33);
	obj3.setsalary(12000);
	
	cout<<"this is person3 name    :"<<obj3.shname()<<endl;
	cout<<"this is person3 fname   :"<<obj3.shfname()<<endl;
	cout<<"this is person3 age     :"<<obj3.shage()<<endl;
	cout<<"this is person3 salary  :"<<obj3.shsalary()<<"\n\n";	
		
	
}
