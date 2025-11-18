#include <iostream>
using namespace std;

class Task{
	private:
	int age;
	int num;
	
	public :
		
		Task & set(int a ,int n){
			age=a;
			
			return * this ;
		}
		
		}
		show(){
			cout<<"this is your age  :"<<age<<endl;
			cout<<"this is your number :"<<num<<endl;
		}
};

main(){
	
	Task obj;
	obj.set(23,33);
	obj.show();
	obj.add();
	
	
}
