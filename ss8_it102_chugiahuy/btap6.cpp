#include<stdio.h>

int main(){
	int listNumber[5] = {1,2,3,4,5};
	for(int i = 0; i < 5; i++){
		if(listNumber[i] % 2 == 0) {
			listNumber[i] += 3;
		} else {
			listNumber[i] += 2;
		}
	}
	printf("mang sau khi thay doi la: ");
		for(int i = 0; i < 5; i++){
		printf("%d ", listNumber[i]);
	}

	return 0;
} 
