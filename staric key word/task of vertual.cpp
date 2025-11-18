#include<iostream>
using namespace std;

class Shap{
	public:
		int aria;
		virtual int calculat(int w, int h)=0;
		virtual show()=0;
	
};

class rectangle:Shap{
	public:
		calculat(int w, int h){
			aria=w*h;
		}
		show(){
			cout<<"this is your aria of rectangle :"<<aria<<endl;
		}
};

class squair:Shap{
	public:
		calculat(int w, int h){
		  aria=w*h;
		}
		show(){
			cout<<"this is your aria of squair :"<<aria<<endl;
		
		}
	
};
main(){
	
	rectangle obj;
	obj.calculat(4,3);
	obj.show();
	
	squair obj2;
	obj2.calculat(3,5);
	obj2.show();
	
	
}
