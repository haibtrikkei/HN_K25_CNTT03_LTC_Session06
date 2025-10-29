#include <stdio.h>
#include <math.h>
int main(){
	int n;
	
	printf("Nhap vao 1 so nguyen duong n > 2 : ");
	scanf("%d",&n);
	
	if(n<2){
		printf("Loi: Nhap n < 2");
	}else{
		int flag = 0;
		for(int i=2;i<=sqrt(n);i++){ // sqrt(n): Ham lay can bac hai cua n
			if(n%i==0){
				flag = 1;
				break;
			}
		}
		if(flag==0){
			printf("%d la so nguyen to",n);
		}else{
			printf("%d khong phai la so nguyen to",n);
		}
	}
}

