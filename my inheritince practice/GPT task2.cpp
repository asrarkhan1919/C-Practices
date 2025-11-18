#include <iostream>
using namespace std;

class animal {
	int a;
	public:
		void eat(){
			cout<<"this is animal calss\n";
		}
};
class Mammal :public animal{
	public:
		void walk(){
			cout<<"this is your Mammal class \n"<<a<<endl;
		}
};

class Human:public Mammal{
	public:
		void speak(){
			eat();
			walk();
		    cout<<"this is your Human class ";
		}
};

main(){
	Mammal o;
	Human obj;
	obj.speak();
}
