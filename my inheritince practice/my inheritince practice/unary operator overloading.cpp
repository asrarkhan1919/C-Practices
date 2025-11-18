#include<iostream>
using namespace std;

class A{
	int a,x;
	public:
		A(){
			a=10;
		}
		void operator ++(){
			a+=1;
		}
		void operator ++(int){
			a+=1;
		}
		void operator --(){
			a-=1;
		}
		void operator --(int){
			a-=1;
		}
		void show(){
			cout<<"a="<<a<<endl;
		}
};

main(){
	A obj;
	obj.show();
	++obj;
	obj++;
	obj.show();
	obj--;
	obj.show();
}
