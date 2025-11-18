#include <iostream>
using namespace std;

class Test{
	
	string name;
	string fname;
	int marks;
	int subjct;
	
	public:
		void nameseting(string name){
			this->name=name;
			cout<<"this is your name	     :"<<name<<endl;		
		}
		void fnamesiting(string fname){
			this->fname=fname;
			cout<<"this is your father name     :"<<fname<<endl;
		}
		void marksiting(int marks){
			this->marks=marks;
			cout<<"this is your marks	     :"<<marks<<endl;
		}
		void subjectsiting(int subjct){
			this->subjct=subjct;
			cout<<"this is your subjects	     :"<<subjct<<endl;
		}
		
		
		
		  	
		  	
	
	
};


main(){
	Test obj;
	
	obj.nameseting("khan");
	obj.fnamesiting("ali");
	obj.subjectsiting(7);
	obj.marksiting(99);
}
