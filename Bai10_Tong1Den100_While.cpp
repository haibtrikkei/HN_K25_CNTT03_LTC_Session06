#include <stdio.h>
int main(){
	int tong = 0;
	int i = 1;
	while(i<=100){
		tong +=i;
		i++;
	}
	
	//do .. while
	/*
		do{
			tong += i;
			i++;
		}while(i<=100);
	*/
	
	printf("Tong tu 1 den 100 la: %d",tong);
}

