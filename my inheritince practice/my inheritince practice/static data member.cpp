#include<iostream>

using namespace std;

class A{
	public:
	static int a;
	A(){
		a = 0;
	}
	void set(){
		cout<<"enter value in a: ";
		cin>>a;
	}
//	void show(){
//		cout<<"a: "<<a<<endl;
//	}
};


main(){
	A obj1, obj2;
	obj1.set();
	cout<<"obj1 a: "<<A::a<<endl;
	cout<<"obj2 a: "<<A::a<<endl;

	
}
