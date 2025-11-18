#include <iostream>
using namespace std;

class math{
	public:
	int sum(int a, int b){		
		return a+b;
	}
	double sum(double a, double b){
		return a+b;
	}
	int sum(int a, int b,int c){
		return a+b+c;		
	}	
};

main (){
	
	math obj;
	cout<<obj.sum(1000,200,100);
	
}
