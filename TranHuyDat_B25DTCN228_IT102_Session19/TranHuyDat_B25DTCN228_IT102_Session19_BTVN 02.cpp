#include <stdio.h>

void countEvenOdd(int *arr, int n, int *even, int *odd){
	int *ptr= arr;
	for(int i = 0 ; i < n; i ++){
		if(*ptr % 2 ==0){
			(*even)++;
		}else{
			(*odd)++;
		}
		*ptr++;
	}
}

int main(){
	int numbers[100];
	int countEven = 0;
	int countOdd = 0;
	int size;
	
	printf("Nhap so phan tu muon cho vao mang: ");
	scanf("%d",&size);
	printf("Nhap cac gia tri vao mang: \n");
	for(int i = 0 ; i < size ; i++){
		printf("Numbers[%d] = ",i);
		scanf("%d",&numbers[i]);
	}
	
	countEvenOdd(numbers,size,&countEven,&countOdd);
	printf("Mang co %d so chan",countEven);
	printf("\nMang co %d so le",countOdd);
	
}
