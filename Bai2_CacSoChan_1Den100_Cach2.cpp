#include <stdio.h>
int main(){
	printf("Cac so chan tu 1 den 100 la: \n");
	int dem = 0;
	for(int i=2; i<=100; i+=2){
		dem++;
		printf("%5d",i);
	}
	printf("\n\nCo %d so chan",dem);
}

