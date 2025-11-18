#include <iostream>
using namespace std;

class Room{
	float L,A;
	public :
	void set(float  l, float a){
		L=l;
		A=a;
	}
    float ret(){
    	
    	return L*A;
	}
	Room operator *(Room room1, Room room2){
		Room temp;
		temp=L*L;
		temp =A*A;
		
	}
	
	
};

main(){
	
	Room room1, room2,room3;
	room1.set(3.0,50.5);
    cout<<room1.ret();

   room1.set(2.0,50.);
   cout<<room1.ret();
   
   room3=room1+room2;
	
}
