#include <stdio.h>

void copyArray(int *src, int *dest, int n){
	for(int i = 0; i< 4; i ++ ){
		*(dest + i) = *(src + i);
	}
}

int main(){
	int numbers1[5] = {5,6,7,3,2};
	int numbers2[5];
	int size = sizeof(numbers1)/sizeof(int);
	copyArray(numbers1,numbers2,size);
	printf("Mang sau khi copy la \n");
	for(int i = 0;i < size ; i ++){
		printf("\nNumbers[%d] = %d",i,numbers2[i]);
	}
}
