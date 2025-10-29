#include <stdio.h>
int main(){
	int a,b,ucln;
	
	printf("Nhap a: ");
	scanf("%d",&a);
	printf("Nhap b: ");
	scanf("%d",&b);
	
	int c=a,d=b;
	int r = c%d;
	while(r!=0){
		c = d;
		d = r;
		r = c%d; //Khi nao c chia het cho d thi vong lap dung lai
	}
	
	printf("UCLN cua %d va %d la: %d",a,b,d);
}

