#include <stdio.h>

void findMax(int *array,int n){
	int *ptr = array;
	int maxValue = *ptr;
	for(int i = 0 ; i < n ;i ++){
		if(*ptr > maxValue){
			maxValue = *ptr;
		}*ptr++;
	}
	printf("Max value = %d",maxValue);
}

int main(){
	int numbers[] = {1,2,3,4,5,6,7,8,9,10,12,34,56,78,98,90};
	findMax(numbers,sizeof(numbers)/sizeof(int));
}
