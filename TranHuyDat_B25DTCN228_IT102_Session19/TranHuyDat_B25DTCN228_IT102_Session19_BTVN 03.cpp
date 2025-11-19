#include <stdio.h>

double average(int *arr, int n){
	double average = 0;
	double sum = 0;
	int *ptr = arr;
	for(int i = 0 ; i < n; i ++){
		sum += *(ptr + i);
	}
	average = sum/n;
	printf("Trung binh cong cua cac gia tri trog mang la: %.2f",average);
}

int main(){
	int numbers[100];
	int size;
	printf("Nhap so phan tu muon cho vao mang ");
	scanf("%d",&size);
	printf("Nhap cac gia tri vao mang: \n");
	for(int i = 0 ; i < size ; i ++){
		printf("number[%d] = ",i);
		scanf("%d",&numbers[i]);
	}
	average(numbers,size);
}
