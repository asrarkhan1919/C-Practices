#include <iostream>
using namespace std;

class cars{
	public :
		string name_;
		string color_;
		int speed_;
			cars(string name, string color,int speed){
				name_=name;
				color_=color;
				speed_=speed;				
			}
			void mins(int speed){
			speed_=-speed;
			
		}

		void show(string name, string color){
		    name_=name;
		    color_=color;
				 cout <<"this is your name :"<<name_<<endl;
				 cout <<"this is your color :"<<color_<<endl;
				 cout <<"this is your speed  :"<<speed_<<endl;
		}
		void show(string name){
		    name_=name;
				 cout <<"this is your name :"<<name_<<endl;
				 cout <<"this is your color :"<<color_<<endl;
				 cout <<"this is your speed  :"<<speed_<<endl;
	    }
		void show(string name, string color, int speed ){
			name_=name;
			color_=color;
			speed_=speed;
				 cout <<"this is your name :"<<name_<<endl;
				 cout <<"this is your color :"<<color_<<endl;
				 cout <<"this is your speed  :"<<speed_<<endl;
		}
		void show(string name, int speed){
			name_=name;
			speed_=speed;
				cout <<"this is your name :"<<name_<<endl;
				cout <<"this is your color :"<<color_<<endl;
				cout <<"this is your car speed :"<<speed_<<endl;
				
		}
};

main(){
	
	cars obj("-----","-----",100);
	obj.mins(10);
	obj.show("prado");
	cout<<"\n\n\_----------------------------------_\n\n";
	obj.show("lexus","pink",11);
	cout<<"\n\n\_----------------------------------_\n\n";
	obj.show("BMW","white",280);
}
