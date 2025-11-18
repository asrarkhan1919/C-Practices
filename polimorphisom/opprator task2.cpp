#include<iostream>
using namespace std;

struct person{
	string name;
	string fname;
	int overtime;
	int salary;
};

person operator +(person tea,person doc){
	person temp;
	
	temp.salary=tea.salary+doc.salary;
	temp.overtime=tea.overtime+doc.overtime;
	
	return temp;
	
}
int add(int a,int b){
	
	return a+b;
}
main(){
	
person teacher;

teacher.salary=5000;
teacher.overtime=1000;

person doctor;

doctor.overtime=1000;
doctor.salary=4000;

person programmer;

programmer=teacher+doctor;
cout<<programmer.salary;
cout<<programmer.overtime;
}
