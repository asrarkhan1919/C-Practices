 #include<iostream>
using namespace std;

  swap(int *a,int *b){
  	int temp=*b;
  	*b=*a;
  	*a=temp;
  }

main(){
	int size;
	
	int arr[size];
for(int i=0; i<=size-1; i++){
	int min=i;
	
	for(int j=i+1; j<size; j++){
		if (arr[j]<arr[min]){
	       min=j;
		}
		if (min!=i){
			swap(&arr[i],&arr[ min]);
		}
	}
}


for (int i=0; i<=size; i++){
	cout<<arr[i];
}

}
