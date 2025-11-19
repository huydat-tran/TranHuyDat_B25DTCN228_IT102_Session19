#include <stdio.h>
#include <stdlib.h>

void addIndex(int *array,int *currentIndex){
	int size;
	int *ptr = array;
	printf("Nhap so phan tu muon cho vao mang: ");
	scanf("%d",&size);
	printf("Nhap cac gia tri vao  mang: \n");
	for(int i = 0 ; i < size; i ++){
		printf("Numbers[%d] = ",*currentIndex);
		scanf("%d",(ptr+i));
		(*currentIndex)++;
		
	}
}

void printArray(int *array,int *currentIndex){
	int *ptr= array;
	printf("Cac gia tri trong mang la: \n");
	for (int i = 0 ; i < *currentIndex; i ++){
		printf("\nNumbers[%d] = %d",i,*(ptr + i));
	}
}

void arrayLength(int *currentIndex){
	printf("Do dai cua mang la: %d",*currentIndex);
}

void sumOfElements(int *array,int *currentIndex){
	int *ptr = array;
	int sum = 0;
	for(int i = 0 ; i < *currentIndex; i ++){
		sum += *(ptr + i);
	}printf("Tong cua cac phan tu trong mang la: %d",sum);
}

void findMax(int *array,int *currentIndex){
	int *ptr = array;
	int maxValue = *ptr;
	for(int i = 0; i < *currentIndex; i ++){
		if(maxValue < *(ptr+i)){
			maxValue = *(ptr+i) ;
		}
	}printf("Gia tri lon nhat trong mang la : %d",maxValue);
}

int main(){
	int choice;
	int numbers[1000];
	int currentIndex = 0;
	
	do{
		printf("\n+--------------------------------+");
		printf("\n----------MENU CHUC NANG----------");
		printf("\n1. Nhap phan tu vao mang");
		printf("\n2. In mang");
		printf("\n3. Do dai cua mang");
		printf("\n4. Tinh tong cac gia tri trong mang");
		printf("\n5. In gia tri lon nhat");
		
		printf("\nMoi ban chon chuc nang: ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				addIndex(numbers,&currentIndex);
				break;
			case 2:
				printArray(numbers,&currentIndex);
				break;
			case 3:
				arrayLength(&currentIndex);
				break;
			case 4:
				sumOfElements(numbers,&currentIndex);
				break;
			case 5:
				findMax(numbers,&currentIndex);
				break;
			case 6:
				printf("Tam biet va hen gap lai!!");
				exit(0);
			default:
				printf("Sai chuc nang yeu cau chon lai!!");
				break;
				
		}
		
	}while(1);
}
