#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void addElements(int *array,int *currentIndex){
	int size;
	printf("Nhap so phan tu muon add vao mang: ");
	scanf("%d",&size);
	printf("Nhap cac gia tri vao mang: \n");
	for(int i = 0; i < size; i ++){
		printf("Numbers[%d] = ",*currentIndex);
		scanf("%d",&array[*currentIndex]);
		(*currentIndex)++;
	}
}

int evenNumbers(int n){
	return (n %2 ==0);
}

int primeNumbers(int n){
	if(n < 2){
		return 0;	
	}for(int i= 2;i <= sqrt(n); i ++){
		if(n % i == 0){
			return 0;
		}
	}return 1;
}

printNumbers(int *array,int *currentIndex, int (*checkFunc)(int)){
	int found = 0;
	for ( int i = 0 ; i < *currentIndex ; i ++){
		int value = *(array + i);
		if(checkFunc(value) == 1){
			printf("\t%d",value);
			found = 1;
		}
	}if(found == 0){
		printf("Khong co gia tri nao");
	}

}

void reverseArray(int *array,int *currentIndex){
	for(int i = 0 ; i < *currentIndex/2; i ++){
		int tmp = array[i];
		array[i] = array[*currentIndex - 1 -i];
		array[*currentIndex - 1 -i] = tmp;
	} 
	printf("Ham sau khi dao nguoc la: \n");
	for(int i =  0; i < *currentIndex ;i++){
		printf("\nNumbers[%d]= %d",*currentIndex - 1 - i,array[i]);
	}
}

void isSort(int *array,int *currentIndex,int n){
	if(n == 1){
		for(int i = 0; i < *currentIndex - 1; i ++){
			for(int j = 0; j < *currentIndex - 1 - i;j++){
				if(array[j] < array[j + 1]){
				int tmp = array[j];
				array[j] = array[j + 1];
				array[j + 1]= tmp;
				}
			}
		}
	}else if(n ==2){
		for(int i = 0; i < *currentIndex - 1; i ++){
			for(int j = 0; j < *currentIndex - 1 - i;j++){
				if(array[j] > array[j + 1]){
				int tmp = array[j];
				array[j] = array[j + 1];
				array[j + 1]= tmp;
		}
	}
}
}

}

void searchValue(int *array,int *currentIndex){
	int n,index;
	int isFound = 0;
	printf("Nhap gia tri muon tim: ");
	scanf("%d",&n);
	for(int i = 0 ; i < *currentIndex; i ++){
		if(array[i] == n){
			index = i;
			isFound = 1;
			break;
		}
	}if(isFound){
		printf("Gia tri %d nam o vi tri %d",n,index);
	}
	
}

int main(){
	int numbers[100];
	int currentIndex = 0;
	int choice;
	int n;
	while(choice != 7){
	
	printf("\n--------------MENU CHUC NANG------------");
	printf("\n1. Nhap cac phan tu");
	printf("\n2. In so chan");
	printf("\n3. In so nguyen to");
	printf("\n4. Dao nguoc mang");
	printf("\n5. Sap xep mang");
	printf("\n6. Tim kiem phan tu");
	printf("\n7. Thoat");
	printf("\nMoi ban chon chuc nang: ");
	scanf("%d",&choice);
	
	switch(choice){
		case 1:
			addElements(numbers,&currentIndex);
			break;
		case 2:
			printf("cac so chan trong mang la: ");
			printNumbers(numbers,&currentIndex,evenNumbers);
			break;
		
		case 3:
			printf("Cac so nguyen to trong mang la: ");
			printNumbers(numbers,&currentIndex,primeNumbers);
			break;
		case 4:
			reverseArray(numbers,&currentIndex);
			break;
		case 5:
			printf("1. Sap xep tang dan\n2. Sap xep giam dan\nLua chon cua ban la: ");
			scanf("%d",&n);
			isSort(numbers,&currentIndex,n);
			printf("Mang sau khi sap xep la: \n");
			for(int i = 0; i < currentIndex; i ++){
				printf("\nNumbers[%d] = %d",i, numbers[i]);
			}
			break;
		case 6:
			searchValue(numbers,&currentIndex);
			break;
		case 7:
			printf("Tam biet va hen gap lai!");
			exit(0);
		default:
			printf("Sai chuc nang!");
			break;			
	}
}
	
	
}

