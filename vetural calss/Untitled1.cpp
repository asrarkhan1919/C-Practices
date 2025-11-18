#include <iostream> 
using namespace std;

class Student {
	public:
	string name;
	int rollNo;
	static int nextRollNo;
	Student(string name){
		this->name=name;
		rollNo=nextRollNo++;
	}
	desplay(){
		cout<<"this is your name :"<<name<<endl;
		cout<<"this is your Roll number :"<<rollNo<<endl;
	}
};
int Student::nextRollNo=1;
main(){
	Student obj1 ("khan");
	obj1.desplay();
	cout<<"\n\n";
	Student obj2 ("ahmad");
	obj2.desplay();
}
