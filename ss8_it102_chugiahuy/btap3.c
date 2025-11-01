#include<stdio.h>

int main() {
	int listNumber[5] = {1,3,4,5,6};
	int flag;
	for(int i = 0; i < 5; i++) {
		if(listNumber[i] % 2 == 0) {
			printf("so chan la %d \n",listNumber[i]);
			flag = 1;
		}
	}
		if(flag == 0){
			printf("khong co so chan nao");
		}
		
	
	return 0;
}
