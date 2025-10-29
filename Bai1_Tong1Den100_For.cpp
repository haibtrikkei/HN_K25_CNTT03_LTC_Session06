#include <stdio.h>
int main(){
	int tong = 0;
	for(int i=1;i<=100;i++){
		tong = tong + i;   // tong += i;
	}
	
	printf("Tong tu 1 den 100 la: %d",tong);
}

