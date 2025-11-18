 #include<iostream>
using namespace std;

  swap(int *a,int *b){
  	int temp=*b;
  	*b=*a;
  	*a=temp;
  }

main(){
	
//int o=0;
// cin>>o;
// for(int m=1; m<=6; m++){
// 
// 	for(int k=1; k<=m; k++){
// 		
// 		cout<<k <<" ";
//	 }
// 	for (int k=m-1; m>=1; m--){
// 		cout<< k <<" ";
// 		
//	 }
//	 cout<<endl;
// }

int arr[5]={5,6,3,7,9};

for(int i=0; i<=5-1; i++){
	int min=i;
	
	for(int j=i+1; j<5; j++){
		if (arr[j]<arr[min]){
	       min=j;
		}
		if (min!=i){
			swap(&arr[i],&arr[ min]);
		}
	}
}


for (int i=0; i<=5-1; i++){
	cout<<arr[i];
}

}
