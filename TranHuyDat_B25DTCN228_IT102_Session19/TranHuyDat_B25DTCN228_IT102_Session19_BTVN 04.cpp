#include <stdio.h>

void countValue(int *arr, int n, int x){
	int count = 0;
	int *ptr = arr;
	for(int i = 0 ; i < n; i++){
		if(*(ptr+ i ) == x){
			count++;
		}
	}if(count == 0){
		printf("Khong tim thay gia tri");
	}else{
		printf("Gia tri %d xuat hien %d lan",x,count);
	}
}

int main(){
	int numbers[] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,1,1,1,1,2,2,2,3,3,3,4,4,4,5,5,5,6,6,6,7,7,7,7};
	int length = sizeof(numbers)/sizeof(int);
	int searchValue;
	printf("Nhap gia tri can tim: ");
	scanf("%d",&searchValue);
	countValue(numbers,length,searchValue);
	
}
