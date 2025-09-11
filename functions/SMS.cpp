#include<iostream>
using namespace std;

void add(string students[5]){
	string name;
	for(int i=0;i<5;i++){
		if(students[i]==""){
			cout<<"\nenter student name: ";
			cin>>name;
			students[i] = name;
			break;
		}
	}
}

string del(string students[]){
	string name;
	
	cout<<"enter name you want to delete: ";
	cin>>name;
	for(int i=0;i<5;i++){
		if(students[i]==name){
			for(int j=i;j<5;j++){
				if(j!=4){
					students[j] = students[j+1];
				}
				
			}
		}
	}
}

void edit(string students[],string name){
	string newname;
	for(int i=0;i<5;i++){
		if(students[i]==name){ 
			cin>>newname;
			students[i] = newname;
		}
	}
	
	
}

void show(string students[]){
	cout<<"\n\n+++++++++++ student table +++++++++++++++++"<<endl;
	for(int i=0;i<5;i++){
		cout<<" "<<students[i]<<"  ";
	}
	cout<<"\n++++++++++++++++++++++++++++++++++++++++++"<<endl;
}

main(){
	
 	string students[5]={"","","","",""};
 	int choice;
 	cout<<"------------------------ welcome to student managment system-----------------------------------\n\n";
 	while(true){
 	   	cout<<" 1, add student"<<endl<<" 2, edit student"<<endl;
		cout<<" 3, delete student"<<endl<<" 4, show students"<<endl;
		cout<<" 5, exit";
 	   	cout<<" select option: ";
 	   	cin>>choice;
 	   
 	   // check condition 
 	   	switch(choice){
 	   		case 1:{
 	   			add(students);
 	   			break;
			}
			case 2:{
				string name;
				cout<<"Enter the name you want to edit: ";
				cin>>name;
				edit(students,name);
				break;
			}	
			case 3:{
				del(students);
				break;	
			}
			case 4:{
				show(students);
				break;
			}
			default:{
				cout<<" you have entered wrong number"<<endl;
			}	
		}
		
		if(choice==5){
			break;	
		}
		cout<<"\n";
 	   
	}
 	
		
}
