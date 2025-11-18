#include <iostream>
using namespace std;

class parent{
	public :
		show(){
			cout<<"hello this is parent class \n";
		}
	

};

class child1{
	public :
		show1(){
		
		cout<<"hello this is child1 class \n";
       }
};

class grand_son: public child1,parent{
	public:
	show1(){
		    show();
			cout<<"hello this is grand son class \n";
		}
	
	
};



main(){
	
	grand_son  obj;
	
	obj.show1();
	cout<<endl;
	obj.show();
	
	
	
}
