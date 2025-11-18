#include <iostream>
using namespace std;


class person{
	public:
		virtual basshow1(){
		}
	
	basshow2(){
			cout<<"this is bas class of the person  \n";
	}

};

class test:public person{
	public:
//	virtual basshow1(){
//		cout<<"this is your bas class virtual\n";
//	}
//	
};

main (){
test obj;
 obj.basshow2();
 obj.basshow1();
 	
	
	
}
