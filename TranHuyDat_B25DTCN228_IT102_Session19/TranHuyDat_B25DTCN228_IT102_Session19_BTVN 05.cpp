#include <stdio.h>

void indexInsert(int *array,int n){
	int same = 0;
	printf("Nhap cac gia tri vao mang \n");
	for(int i = 0 ; i < n ;i ++ ){
		printf("numbers[%d] = ",i);
		scanf("%d",&array[i]);
	}
}

int compareArrays(int *a, int *b, int n){
	int same;
	for(int i = 0 ; i < n ; i++){
		same = 1;
		if(*(a + i) != *(b + i)){
			same = 0;
			
		}
	}if(same == 0){
		printf("2 mang ko giong nhau");
	}else{
		printf("2 mang giong nhau");
	}
	
}

int main(){
	int numbers1[5];
	int numbers2[5];
	int length = sizeof(numbers1)/sizeof(int);
	
	indexInsert(numbers1,length);
	indexInsert(numbers2,length);
	compareArrays(numbers1,numbers2,length);
	
}
