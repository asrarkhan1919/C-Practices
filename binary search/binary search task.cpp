#include<iostream>
using namespace std;

swap(int *a, int *b){
	int tem=*b;
	*b=*a;
	*a=tem;
}

void selection(int arr[],int size){
		for (int j=0; j<size; j++){
			int min=j;
				for(int i=j+1; i<size; i++){
					if(arr[i]<arr[min]){
						min=i;
					}
					if(min!=j){
						swap(&arr[min],&arr[j]);
			    	}
		    	}
					
		}
	
		
		
}
void binarysea(int arr[],int size ){
int sea	;
cout<<"enter your number for earching :";
cin>>sea;
int sta=0,end=size,mid=0;
for (int i=0; i<size; i++){
	mid=(sta+end) /2;
	if(arr[mid]==sea){
		cout<<"this is your index no :"<<mid;
		break;
	}else if(sea>arr[mid]){
		sta=mid+1;
	}else if(sea<arr[mid]){
		end=mid-1;
	}
	
}
}
void show(int arr[],int size){
			
        for(int i=0; i<size; i++){
        	cout<<i<<"array elements :"<<arr[i]<<endl;
		}
        
}

main(){
    int size;
    cout<<"enter your size for array ";
    cin>>size;
	int arr[size];
		for (int i=0; i<size; i++ ){
			cout<<"enter you elements for array :";
		    cin>>arr[i];
        }
        show(arr,size);
        cout<<"\n\n-----------befor sorting --------"<<endl;
        selection( arr,size);
        cout<<"\n\n-----------after sorting --------"<<endl;
        show(arr,size);
        cout<<"\n\n-----------afer creach --------"<<endl;
        binarysea(arr,size);
        
//       	cout<<"++++++++++++++++++++++"<<endl;
//        for(int i=0; i<arrsize; i++){
//        	cout<<arr[i]<<endl;
//        	
//		}
//        cout<<"++++++++++++++++++++++"<<endl;
//        
		
}

//        for(int i=0+1; i<arrsize; i++){
//        	
//        	cout<<*khan++<<endl;
//		}



//int arr[arsize];
//
//for (int i=+1; i<=arsize; i++ ){
//	cout<<"enter you elements for array :";
//	cin>>arr[i];
//}
//for (int j=0+1; j<=arsize; j++){
//	int min=j;
//	for(int i=j+1; i<=arsize; i++){
//		if(arr[i]<=arr[min]){
//			min=i;
//		}
//		if(min!=j){
//			swap(&arr[min],&arr[j]);
//		}
//		
//	}
//	
//}


//for(int i=+1; i<=arsize; i++){
//	cout<<arr[i]<<endl;
//}

	

