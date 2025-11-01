#include<stdio.h>

int main(){
		int listNumber[100],size;
		printf("nhap so: ");
		scanf("%d",&size);
		for(int i = 0; i < size; i++) {
			printf("mhoi ban nhap gia tri cua phan tu listNumber[%d]: ",i,listNumber[i]);
			scanf("%d",&listNumber[i]);
		}
	
	return 0;
}
