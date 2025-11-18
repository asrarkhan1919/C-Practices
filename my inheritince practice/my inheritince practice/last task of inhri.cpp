#include<iostream>
using namespace std;

class sayed{
	int z=500;
	protected:
		int y=200;
	public:	
    	int x=100;
    	
};

class sbawoon:public sayed{
	public :
    int l=19;
		
};
class roman{
	
};
class omar :public sayed,public sbawoon{
	public :
	int mines(){
		
		 return sbawoon::x-l;
		}
	void total(){
		cout<<"this is your money :"<<sbawoon::x;
	}	
};
main(){

 omar obj;
 obj.mines();
 obj.total();

}
