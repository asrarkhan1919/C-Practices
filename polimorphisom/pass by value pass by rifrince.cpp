#include <iostream>
using namespace std;

//void swaping1(int z, int y){
//  int temp=y;
//	y=z;
//	z=temp;
//	
//}
//void swaping2(int &z,int &y){
//	int temp =y;
//	y=z;
//	z=temp;
//}
//void swaping3(int *z, int *y){
//	
//	int temp=*y;
//	*y=*z;
//	*z=temp;
//	
//}
//main(){
//	
//int a=10;
//int b=20;
//
//cout<<"value before swaping  :"<<a<<" "<<b;
//swaping3(&a,&b);
//cout<<"\n value after swaping  :"<<a<<" "<<b;

class person{
  public:
		string name;
		string fname;
		int age;
		int salary;
  public:
	void set(string name, string fname, int age, int salary){
		this->name=name;
		this->fname=fname;
		this->age=age;
		this->salary=salary;
	}
	void swapname(string na,string fn){
		name=na, fname=fn;
		string temp=name;
		name=fname;
		fname=temp;	
		}	
	void show(){
		cout<<"this is your name         :"<<name<<endl;
		cout<<"this is your father name  :"<<fname<<endl;
		cout<<"this is your age          :"<<age<<endl;
		cout<<"this is your salary       :"<<salary<<endl;
	}
};
main(){

person obj,obj2,obj3;
obj.set("khan","ahmad",33,20000);
cout<<"\n---------------!person1!------------->\n\n";
obj.show();

obj2.set("asrar","ak",20,11111);
cout<<"\n---------------!person2!------------->\n\n";
obj2.show();
obj.swapname("khan","ahmad");
cout<<"\n----!person1!---data after swaping---->\n\n";
obj.show();	



}


