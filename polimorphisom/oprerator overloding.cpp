#include <iostream>
using namespace std;

struct bank{
	int salary;
	float time;
};

bank operator +(bank bank2){
	
   bank temp;
   
   temp.salary=salary+bank2.salary;
   temp.time=time+bank2.time;
   
   return temp;
   
   
}



main(){

bank bank1,bank2,bank3;	

bank1.salary=1000;
bank1.time=20.5;

bank2.salary=2000;
bank2.time=22.8;



cout<<bank1.salary<<"  "<<bank1.time<<endl;
cout<<bank2.salary<<"  "<<bank2.time<<endl;
cout<<"___________________________________________\n";
bank3=bank1+bank2;
cout<<bank3.salary<<"  "<<bank3.time<<endl;
 
	
	
	
	
	
}
