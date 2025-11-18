#include<iostream>
using namespace std;

class A{
	int a,b, sum;
	public:
		A(){
			a = 10;
			b = 12;
			sum = a+b;
		}
//		A operator +(A obj){
//			 A temp;
//			 temp.a = a + obj.a;
//			 temp.b = b + obj.b;
//			 return temp;
//		}
		void operator +(int x){
			a += x;
		}
//		void operator +(float x){
//			 a += x;
//		}
		
		void show(){
			cout<<"a :"<<a<<endl;
			cout<<"b :"<<b<<endl;
		}
		
	
};


main(){
	A obj1, obj2;
	obj1.show();
	obj2.show();
//	A obj3 = obj1 + obj2;
//	obj3.show();
	obj1 + 2;
	obj1.show();
	
	
	
	
}
