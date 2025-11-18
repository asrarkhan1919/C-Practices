#include<iostream>
using namespace std;

class A{
	protected:
	int i=0;
	public:
		A(int i){
			this->i=i;
		}
		void show(){
			cout<<"this is A class";
		}
};

class B:A{
	int j=0;
	public:
//		solution
		B(int x,int z):A(x){
			j=z;	
		}
		void display(){
			cout<<"this is B class"<<endl;
			cout<<"i= "<<i<<endl;
			cout<<"j= "<<j<<endl;
		}	
};

main(){
	B obj = B(100,600);
	obj.display();
	
}
