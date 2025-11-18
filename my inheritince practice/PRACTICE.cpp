#include <iostream>
using namespace std;


class animal{
	protected:
		int speed;
	public :
	  void set(){
	  	speed=1000;
	  }
	  
};
class lion:animal{
	public :
		int low=100;
			void mines(){
				low-=speed;
			}	
};
class tigher:lion {
	public :
     int tlow=100;	
	   void tmines(){ 
//	       tlow-=speed;  
     	}
   
};
class cat:tigher{
	public :
	 int show(){
        mines();
     	tmines();
     	cout<<"this is speed of lion";
	 }
};
class dog {
};

main(){
 
 	
	
}
